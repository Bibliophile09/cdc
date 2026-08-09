/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
      queue<pair<TreeNode*,pair<int,int>>>q;
      map<int,map<int,multiset<int>>>mp;
      vector<vector<int>>ans;
      if(!root) return ans;
      int x=0;
      int y=0;
      q.push({root,{x,y}});
      TreeNode* curr;
      while(!q.empty()){
        curr=q.front().first;
        x=q.front().second.first;
        y=q.front().second.second;
        q.pop();
        mp[x][y].insert(curr->val);
        if(curr->left) q.push({curr->left,{x-1,y+1}});
        if(curr->right) q.push({curr->right,{x+1,y+1}});
      }
      for (auto p1 : mp) {
        vector<int> colVector;
        for (auto p2 : p1.second) {
            for (int val : p2.second) {
                colVector.push_back(val);
            }
        }
        ans.push_back(colVector); 
    }
      return ans;
    }
};