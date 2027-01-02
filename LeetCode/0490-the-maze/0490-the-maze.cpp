class Solution {
public:
    vector<int> dy = {-1, 0, 1, 0};
    vector<int> dx = {0, -1, 0, 1};
    int n;
    int m;
    int start_y;
    int start_x;
    int dest_y;
    int dest_x;

    bool canReach(vector<vector<int>>& maze, vector<vector<bool>>& visited, int y, int x, int dir) {
        int py = y;
        int px = x;
        int ny = py + dy[dir];
        int nx = px + dx[dir];

        while(ny >= 0 && ny < n && nx >= 0 && nx < m && maze[ny][nx] == 0) {
            py = ny;
            px = nx;
            ny = py + dy[dir];
            nx = px + dx[dir];
        }

        if(visited[py][px]) return false;

        visited[py][px] = true;
        if(py == dest_y && px == dest_x) return true;

        for(int i=0; i<4; i++){
            if(dir != i) {
                int ny = py + dy[i];
                int nx = px + dx[i];

                if(ny >= 0 && ny < n && nx >= 0 && nx < m && maze[ny][nx] == 0){
                    if(canReach(maze, visited, py, px, i)) return true;
                }
            }
        }

        return false;
    }

    bool hasPath(vector<vector<int>>& maze, vector<int>& start, vector<int>& destination) {
        n = maze.size();
        m = maze[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));
        
        start_y = start[0];
        start_x = start[1];
        dest_y = destination[0];
        dest_x = destination[1];

        return canReach(maze, visited, start_y, start_x, 0) ||
            canReach(maze, visited, start_y, start_x, 1) ||
            canReach(maze, visited, start_y, start_x, 2) ||
            canReach(maze, visited, start_y, start_x, 3);
    }
};