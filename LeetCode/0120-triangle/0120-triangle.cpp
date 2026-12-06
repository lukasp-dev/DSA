class Solution {
public:
    vector<vector<int>> dp;

    int dfs(int i, int j, int N, vector<vector<int>>& triangle) {
        if(i == N) {
            return 0;
        }

        if(dp[i][j] != 1e5) {
            return dp[i][j];
        }

        int _min = 1e9;
        _min = min(_min, dfs(i+1, j, N, triangle));
        _min = min(_min, dfs(i+1, j+1, N, triangle));

        return dp[i][j] = (triangle[i][j] + _min);
    }

    int minimumTotal(vector<vector<int>>& triangle) {
        int N = triangle.size();
        dp = vector<vector<int>>(N, vector<int>(N, 1e5));

        return dfs(0, 0, N, triangle);
    }
};