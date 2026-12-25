class Solution {
public:
    int m, n;
    int dp(vector<vector<int>>& grid, int k, int i, int j,
           int cost, vector<vector<vector<int>>>& t) {

        if(i >= m || j >= n) {
            return -1e9;
        }
        int newCost = cost + (grid[i][j] > 0);
        if(newCost > k) {
            return -1e9;
        }
        if(t[i][j][cost] != -1) {
            return t[i][j][cost];
        }
        if(i == m-1 && j == n-1) {
            return t[i][j][cost] = grid[i][j];
        }
        int c1 = dp(grid, k, i+1, j, newCost, t);
        int c2 = dp(grid, k, i, j+1, newCost, t);
        int bestcost = max(c1, c2);
        if(bestcost == -1e9) {
            return t[i][j][cost] = -1e9;
        }
        return t[i][j][cost] = grid[i][j] + bestcost;
    }
    int maxPathScore(vector<vector<int>>& grid, int k) {
        m = grid.size();
        n = grid[0].size();
        vector<vector<vector<int>>> t(
            m,
            vector<vector<int>>(n, vector<int>(k+1, -1))
        );
        int result = dp(grid, k, 0, 0, 0, t);
        return result < 0 ? -1 : result;
    }
};