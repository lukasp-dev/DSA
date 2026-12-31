class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<int> dy = {-1, 0, 1, 0};
        vector<int> dx = {0, 1, 0, -1};
        int circumference = 0;

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == 1) {
                    for(int k=0; k<4; k++) {
                        int ny = i + dy[k];
                        int nx = j + dx[k];

                        if(ny < 0 || ny >= n || nx < 0 || nx >= m) {
                            circumference++;
                            continue;
                        }
                        
                        if(grid[ny][nx] == 0) {
                            circumference++;
                        }
                    }
                }
            }
        }

        return circumference;
    }
};