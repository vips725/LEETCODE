class Solution {
public:
    int x[4] = {0, 0, -1, 1};
    int y[4] = {-1, 1, 0, 0};

    bool valid(int i, int j, int n, int m) {
        return !(i < 0 || j < 0 || i >= n || j >= m);
    }

    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>> q;
        vector<vector<int>> vis(n, vector<int>(m, -1));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 2) {
                    q.push({i, j});
                    vis[i][j] = 0;
                }
            }
        }

        int dist = 0;

        while (!q.empty()) {

            auto node = q.front();
            q.pop();

            int r = node.first;
            int c = node.second;

            for (int k = 0; k < 4; k++) {

                int row = r + x[k];
                int col = c + y[k];

                if (valid(row, col, n, m) &&
                    vis[row][col] == -1 &&
                    grid[row][col] == 1) {

                    vis[row][col] = vis[r][c] + 1;

                    dist = max(dist, vis[row][col]);

                    q.push({row, col});
                }
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 1 && vis[i][j] == -1) {
                    return -1;
                }
            }
        }

        return dist;
    }
};