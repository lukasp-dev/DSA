class Solution {
public:
    vector<vector<int>> dp;

    int dfs(vector<vector<char>>& matrix, int n, int m, int y, int x) {
        if(y < 0 || y >= m || x < 0 || x >= n) return 0;
        if(matrix[y][x] == '0') return 0;

        if(dp[y][x] != -1) {
            return dp[y][x];
        }
        
        //[y][x+1]
        //[y+1][x]
        //[y+1][x+1]

        return dp[y][x] = 1 + min({dfs(matrix, n, m, y, x+1),
                        dfs(matrix, n, m, y+1, x),
                        dfs(matrix, n, m, y+1, x+1)});
    }

    int maximalSquare(vector<vector<char>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        dp = vector<vector<int>>(m, vector<int>(n, -1));

        int max_side = 0;

        for(int i=0; i<m; i++) {
            for(int j=0; j<n; j++) {
                max_side = max(max_side, dfs(matrix, n, m, i, j));
            }
        }

        return max_side*max_side;
    }
};