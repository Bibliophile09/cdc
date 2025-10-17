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
    int maxDepth(TreeNode* root) {
        if(!root) return 0;

        queue<pair<TreeNode*,int>> q;
        q.push({root,1});
        int maxi = 0;
        while(!q.empty()){
            int s = q.size();
            for(int i=0;i<s;i++){
                TreeNode* front = q.front().first;
                int x = q.front().second;
                maxi = max(maxi,x);
                q.pop();  
                if(front->left!=NULL){
                    q.push({front->left,x+1});
                }
                if(front->right!=NULL){
                    q.push({front->right,x+1});
                }
            }
        }
        return maxi;
    }
};