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
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int>ans;
        if(root==nullptr) return ans;
        stack<TreeNode*>st;
        TreeNode* curr=root;
        TreeNode* pk;
        TreeNode* lastvisited=nullptr;
        while(curr!=nullptr||!st.empty()){
            if(curr!=nullptr){
                st.push(curr);
                curr=curr->left;
            }else{
                pk=st.top();
                if(pk->right!=nullptr&&pk->right!=lastvisited){
                    curr=pk->right;
                }else{
                    st.pop();
                    ans.push_back(pk->val);
                    lastvisited=pk;
                }
            }
        }
        return ans;
    }
};