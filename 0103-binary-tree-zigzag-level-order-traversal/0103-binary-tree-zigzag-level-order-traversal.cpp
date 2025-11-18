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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>result;
        if(root==nullptr) return result;
        queue<TreeNode*>nodesq;
        nodesq.push(root);
        bool lr=true;
        while(!nodesq.empty()){
            int size=nodesq.size();
            vector<int>row(size);
            for(int i=0;i<size;i++){
                TreeNode* node= nodesq.front();
                nodesq.pop();
                int index=lr?i:(size-1-i);
                row[index]=node->val;
                if(node->left) nodesq.push(node->left);
                if(node->right) nodesq.push(node->right);
            }
            lr=!lr;
            result.push_back(row);
        }  
        return result;
    }
};