class Solution {
public:
    vector<vector<int>> ret;

    void dfs(TreeNode* root, int targetSum, vector<int>& vec, int& sum) {
        if (!root) {
            return;
        }

        vec.push_back(root->val);
        sum += root->val;

        if (!root->left && !root->right) {
            if (targetSum == sum) {
                ret.push_back(vec);
            }
        } else {
            dfs(root->left, targetSum, vec, sum);
            dfs(root->right, targetSum, vec, sum);
        }

        sum -= root->val;
        vec.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> vec;
        int start = 0;
        dfs(root, targetSum, vec, start);

        return ret;
    }
};