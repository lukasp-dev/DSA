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
    int max_sum = -1e9;

    int compute(TreeNode* node){
        if(!node) return 0;

        auto left = compute(node->left);
        auto right = compute(node->right);

        int sum = node->val + left + right;
        int only_left = node->val + left;
        int only_right = node->val + right;

        max_sum = max({max_sum, node->val, sum, only_left, only_right});

        return max({only_left, only_right, node->val});
    }

    int maxPathSum(TreeNode* root) {
        compute(root);
        return max_sum;
    }
};