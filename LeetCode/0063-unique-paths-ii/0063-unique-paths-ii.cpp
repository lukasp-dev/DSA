class Solution {
public:
    vector<vector<int>> dp;
    vector<int> dy = {1, 0};
    vector<int> dx = {0, 1};

    int dfs(int y, int x, int N, int M, vector<vector<int>>& obstacleGrid) {
        if (obstacleGrid[y][x] == 1) {
            return 0;
        }

        if(y == N-1 && x == M-1) {
            return 1;
        }

        if(dp[y][x] != -1) {
            return dp[y][x];
        }
        
        int count = 0;

        for(int i=0; i<2; i++){
            int ny = y + dy[i];
            int nx = x + dx[i];

            if(ny < 0 || ny >= N || nx < 0 || nx >= M ) continue;

            count += dfs(ny, nx, N, M, obstacleGrid);
        }

        return dp[y][x] = count;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int N = obstacleGrid.size();
        int M = obstacleGrid[0].size();

        dp = vector<vector<int>>(N, vector<int>(M, -1));

        return dfs(0, 0, N, M, obstacleGrid);
    }
};