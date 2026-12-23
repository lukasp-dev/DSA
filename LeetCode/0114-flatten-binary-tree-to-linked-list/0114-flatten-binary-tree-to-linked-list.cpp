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
    void preorder(TreeNode* root, TreeNode*& ptr) {
        if(!root) return;

        TreeNode* left = root->left;
        TreeNode* right = root->right;

        ptr->right = root;
        ptr = root;
        ptr->left = nullptr;

        preorder(left, ptr);
        preorder(right, ptr);
    }

    void flatten(TreeNode* root) {
        TreeNode* head = new TreeNode();
        TreeNode* ptr = head;
        
        preorder(root, ptr);
    }
};