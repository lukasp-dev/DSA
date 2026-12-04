class Solution {
public:
    vector<int> dp = vector<int>(20, 1);

    int numTrees(int n) {
        if(n <= 1) return 1;

        int count = 0;

        if(dp[n] != 1) {
            return dp[n];
        }

        for(int i=1; i<=n; i++) {
            int num_tree_left = numTrees(i - 1);
            int num_tree_right = numTrees(n - i);

            count += num_tree_left * num_tree_right;
        }

        dp[n] = count;
        return count;
    }
};