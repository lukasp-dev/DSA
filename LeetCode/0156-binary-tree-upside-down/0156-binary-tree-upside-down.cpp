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
    TreeNode* new_root = nullptr;

    void dfs(TreeNode* node){
        if(!node) return;
        if(!node->left && !node->right) {
            if(!new_root) new_root = node;
            return;
        }

        dfs(node->left);

        TreeNode* root = node->left;
        root->right = node;
        root->left = node->right;
        node->left = nullptr;
        node->right = nullptr;
    }

    TreeNode* upsideDownBinaryTree(TreeNode* root) {
        dfs(root);
        return new_root;
    }
};