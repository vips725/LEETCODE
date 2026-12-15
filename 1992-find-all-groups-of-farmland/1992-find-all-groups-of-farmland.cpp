class Solution {
public:
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};

    bool valid(int i, int j, int n, int m) {
        return !(i < 0 || j < 0 || i >= n || j >= m);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (land[i][j] == 1 && !vis[i][j]) {

                    queue<pair<int, int>> q;
                    q.push({i, j});
                    vis[i][j] = 1;

                    int r1 = i, c1 = j;
                    int r2 = i, c2 = j;

                    while (!q.empty()) {

                        auto p = q.front();
                        q.pop();

                        int r = p.first;
                        int c = p.second;

                        r2 = max(r2, r);
                        c2 = max(c2, c);

                        for (int k = 0; k < 4; k++) {

                            int row = r + x[k];
                            int col = c + y[k];

                            if (valid(row, col, n, m) &&
                                land[row][col] == 1 &&
                                !vis[row][col]) {

                                vis[row][col] = 1;
                                q.push({row, col});
                            }
                        }
                    }

                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }

        return ans;
    }
};