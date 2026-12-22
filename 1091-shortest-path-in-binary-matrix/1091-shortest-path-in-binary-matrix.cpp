
class Solution {
public:
    int x[8] = {0, 0, 1, -1, -1, -1, 1, 1};
    int y[8] = {-1, 1, 0, 0, -1, 1, -1, 1};

    bool valid(int i, int j, int n, int m) {
        if(i < 0 || i >= n || j < 0 || j >= m) {
            return false;
        }
        return true;
    }

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        if(grid[0][0] != 0 || grid[n-1][m-1] != 0) {
            return -1;
        }

        vector<vector<int>> vis(n, vector<int>(m, -1));
        queue<pair<int,int>> q;

        q.push({0, 0});
        vis[0][0] = 1;

        while(!q.empty()) {
            auto p = q.front();
            q.pop();

            int r = p.first;
            int c = p.second;

            if(r == n-1 && c == m-1) {
                return vis[r][c];
            }

            for(int k = 0; k < 8; k++) {
                int row = r + x[k];
                int col = c + y[k];

                if(valid(row, col, n, m) &&
                   grid[row][col] == 0 &&
                   vis[row][col] == -1) {

                    vis[row][col] = vis[r][c] + 1;
                    q.push({row, col});
                }
            }
        }

        return -1;
    }
};
