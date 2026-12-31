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
    vector<string> vec;

    void dfs(TreeNode* node, string& path) {
        if(!node) {
            return;
        };

        int originalSize = path.size();

        if(originalSize) path += "->";
        path += to_string(node->val);

        if(!node->left && !node->right) {
            vec.push_back(path);
        }

        dfs(node->left, path);
        dfs(node->right, path);

        path.resize(originalSize);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        string str = "";
        dfs(root, str);

        return vec;
    }
};