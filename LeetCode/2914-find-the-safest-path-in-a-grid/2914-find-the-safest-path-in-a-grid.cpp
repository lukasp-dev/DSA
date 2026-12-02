class Solution {
vector<int> dy = {-1, 0, 1, 0};
vector<int> dx = {0, -1, 0, 1};

public:
    bool canReach(vector<vector<int>>& distance, vector<vector<bool>>& visited, int k, int y, int x, int n){
        visited[y][x] = true;

        if(distance[y][x] < k) {
            return false;
        }

        if(y == n-1 && x == n-1){
            return true;
        }

        for(int i=0; i<4; i++){
            int ny = y + dy[i], nx = x + dx[i];

            if(ny < 0 || ny >= n || nx < 0 || nx >= n || visited[ny][nx]) continue;

            if(canReach(distance, visited, k, ny, nx, n)){
                return true;
            }
        }

        return false;
    }


    int maximumSafenessFactor(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> distance(n, vector<int>(n, 0));
        vector<vector<bool>> visited(n, vector<bool>(n, false));
        queue<pair<int, int>> q;

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]) {
                    q.push({i, j});
                    visited[i][j] = true;
                    distance[i][j] = 0;
                }
            }
        }

        while(!q.empty()) {
            auto [curr_y, curr_x] = q.front(); q.pop();

            for(int i=0; i<4; i++){
                int ny = curr_y + dy[i];
                int nx = curr_x + dx[i];

                if(ny < 0 || ny >= n || nx < 0 || nx >= n|| visited[ny][nx]) {
                    continue;
                }

                distance[ny][nx] = distance[curr_y][curr_x] + 1;
                q.push({ny, nx});
                visited[ny][nx] = true;
            }
        }


        int left = 0;
        int right = min(distance[0][0], distance[n - 1][n - 1]);


        while (left < right) {
            int mid = left + (right - left + 1) / 2;

            vector<vector<bool>> visited(n, vector<bool>(n, false));

            if (canReach(distance, visited, mid, 0, 0, n)) {
                left = mid;
            } else {
                right = mid - 1;
            }
        }

        return left;
    }
};