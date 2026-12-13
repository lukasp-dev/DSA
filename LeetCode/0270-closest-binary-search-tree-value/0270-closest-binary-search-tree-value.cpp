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
    int closest = 0;
    double min_diff = numeric_limits<double>::max();

    void dfs(TreeNode* root, double target) {
        if (!root) return;

        double diff = abs(root->val - target);
        if (diff < min_diff || (diff == min_diff && root->val < closest)) {
            min_diff = diff;
            closest = root->val;
        }

        if (root->val < target) {
            dfs(root->right, target);
        } else if (root->val > target) {
            dfs(root->left, target);
        }
    }

    int closestValue(TreeNode* root, double target) {
        dfs(root, target);
        return closest;
    }
};