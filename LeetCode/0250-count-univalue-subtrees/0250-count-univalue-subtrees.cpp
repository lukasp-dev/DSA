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
    int count = 0;

    bool dfs(TreeNode* node) {
        if(!node) return true;

        int left = dfs(node->left);
        int right = dfs(node->right);

        bool isUnival =  (left && right &&
        (!node->left || node->val == node->left->val) &&
        (!node->right || node->val == node->right->val));
        
        if(isUnival) count++;

        return isUnival;
    }

    int countUnivalSubtrees(TreeNode* root) {
        dfs(root);
        return count;
    }
};