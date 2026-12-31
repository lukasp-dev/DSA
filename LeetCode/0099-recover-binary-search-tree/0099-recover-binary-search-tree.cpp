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
    TreeNode* prev = nullptr;
    TreeNode* first = nullptr;
    TreeNode* second = nullptr;

    void dfs(TreeNode* node) {
        if(!node) return;

        dfs(node->left);

        if(prev){
            if(first) {
                if(first->val > node->val) {
                    second = node;
                }
            }else {
                if(prev->val > node->val) {
                    first = prev;
                    second = node;
                }
            }
        }

        prev = node;
        dfs(node->right);
    }

    void recoverTree(TreeNode* root) {
        dfs(root);
        swap(first->val, second->val);
    }
};