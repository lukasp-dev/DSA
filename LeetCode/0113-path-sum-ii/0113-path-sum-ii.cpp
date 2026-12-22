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
    vector<vector<int>> ret;

    void print(vector<int>& vec) {
        for(int el : vec) {
            cout << el << " ";
        }
        cout << "\n";
    }

    void dfs(TreeNode* root, int targetSum, vector<int>& vec, int& sum){
        if(!root) {
            return;
        }

        vec.push_back(root->val);
        sum+=root->val;

        dfs(root->left, targetSum, vec, sum);
        dfs(root->right, targetSum, vec, sum);


        if(!root->left&&!root->right){
            cout << sum << "\n";
            if(targetSum == sum) {
                ret.push_back(vec);
            }
        }

        sum-=root->val;
        vec.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> vec;
        int start = 0;
        dfs(root, targetSum, vec, start);

        return ret;
    }
};