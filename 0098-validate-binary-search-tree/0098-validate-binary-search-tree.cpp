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
    bool isValidBST(TreeNode* root) {
        return checking(root,INT_MIN,INT_MAX);
    }
    bool checking(TreeNode* root,int mini,int maxi){
        if(root==nullptr) return true;
        if((root->val>=maxi)||(root->val<=mini)){
            return false;
        }
        return checking(root->left,mini,root->val )&& checking(root->right,root->val ,maxi);
    }
};