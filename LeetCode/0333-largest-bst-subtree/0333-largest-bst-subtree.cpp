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
    tuple<int, int, int, int> findLargestSubtree(TreeNode* root) {
        if(!root) {
            return {0, 0, 1e5, -1e5};
        }

        auto [left_curr_size, max_size_l, minimum_l, maximum_l] = findLargestSubtree(root->left);
        auto [right_curr_size, max_size_r, minimum_r, maximum_r] = findLargestSubtree(root->right);

        // cout << max_size_l << " " << max_size_r << "\n";

        int max_size = max(max_size_l, max_size_r);
        int min_so_far = min({minimum_l, minimum_r, root->val});
        int max_so_far = max({maximum_l, maximum_r, root->val});

        if(left_curr_size != -1 &&
            right_curr_size != -1 &&
            maximum_l < root->val &&
            minimum_r > root->val) {
            max_size = max(max_size, left_curr_size + right_curr_size + 1);
            return {max_size, max_size, min_so_far, max_so_far};
        }

        return {-1, max_size, min_so_far, max_so_far};
    }

    int largestBSTSubtree(TreeNode* root) {
        tuple<int, int, int, int> t = findLargestSubtree(root);
        return get<1>(t);
    }
};