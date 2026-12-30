class Solution {
public:
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    bool valid(int i, int j, int n, int m) {
        return !(i < 0 || i >= n || j < 0 || j >= m);
    }

    void dfs(vector<vector<int>>& grid, int i, int j,
             int n, int m, vector<vector<int>>& vis,
             queue<pair<int,int>>& q) {

        vis[i][j] = 1;
        q.push({i, j});

        for (int k = 0; k < 4; k++) {

            int row = i + dx[k];
            int col = j + dy[k];

            if (valid(row, col, n, m) &&
                grid[row][col] == 1 &&
                vis[row][col] == 0) {

                dfs(grid, row, col, n, m, vis, q);
            }
        }
    }

    int shortestBridge(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));

        queue<pair<int,int>> q;

        // Find first island
        bool found = false;

        for (int i = 0; i < n && !found; i++) {
            for (int j = 0; j < m && !found; j++) {

                if (grid[i][j] == 1) {

                    dfs(grid, i, j, n, m, vis, q);
                    found = true;
                }
            }
        }

        // BFS
        int dist = 0;

        while (!q.empty()) {

            int sz = q.size();

            while (sz--) {

                auto [r, c] = q.front();
                q.pop();

                for (int k = 0; k < 4; k++) {

                    int row = r + dx[k];
                    int col = c + dy[k];

                    if (valid(row, col, n, m) &&
                        vis[row][col] == 0) {

                        if (grid[row][col] == 1) {
                            return dist;
                        }

                        vis[row][col] = 1;
                        q.push({row, col});
                    }
                }
            }

            dist++;
        }

        return -1;
    }
};