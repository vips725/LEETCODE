
class Solution {
public:
    int x[4] = {0, 0, 1, -1};
    int y[4] = {-1, 1, 0, 0};

    bool valid(int i, int j, int n, int m) {
        if(i < 0 || i >= n || j < 0 || j >= m) {
            return false;
        }
        return true;
    }

    int maxDistance(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n, vector<int>(m, -1));
        queue<pair<int,int>> q;

        int land = 0;
        int water = 0;

        // Insert all land cells
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 1) {
                    q.push({i,j});
                    vis[i][j] = 0;
                    land++;
                }
                else {
                    water++;
                }
            }
        }

        if(land == 0 || water == 0) {
            return -1;
        }

        int ans = 0;

        while(!q.empty()) {
            auto p = q.front();
            q.pop();

            int r = p.first;
            int c = p.second;

            for(int k = 0; k < 4; k++) {
                int row = r + x[k];
                int col = c + y[k];

                if(valid(row, col, n, m) && vis[row][col] == -1) {
                    vis[row][col] = vis[r][c] + 1;

                    ans = max(ans, vis[row][col]);

                    q.push({row, col});
                }
            }
        }

        return ans;
    }
};
