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
    void preord(TreeNode* root,vector<int>&s){
       if (root == NULL) return;
       s.push_back(root->val);
       preord(root->left,s);
       preord(root->right,s);
       
    };
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int>s;
        preord(root,s);
        return s;
    }
};