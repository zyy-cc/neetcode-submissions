class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int minutes = 0;
        queue<pair<int, int>> q;
        int fresh = 0;
        // collect the starting point
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 2) {
                    q.push({i,j});
                } else if (grid[i][j] == 1) {
                    fresh ++;
                }
            }
        }

        vector<pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0,-1}};

        while(!q.empty() && fresh > 0) {
            int size = q.size();
            for (int k = 0; k < size; k++) {
                auto [x, y] = q.front();
                q.pop();
                for (auto [dx, dy]: directions) {
                    int x_i = x + dx;
                    int y_i = y + dy;
                    // check boundary condition
                    if (x_i >= 0 && x_i < rows && y_i >= 0 && y_i < cols && grid[x_i][y_i] == 1) {
                        grid[x_i][y_i] = 2;
                        q.push({x_i, y_i});
                        fresh -= 1;
                    }
                }

            }
            minutes++;
        }

        if (fresh > 0) {
            return -1;
        } else{
            return minutes;
        }

        
    }
};
