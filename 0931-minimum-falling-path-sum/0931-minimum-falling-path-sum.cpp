class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
                int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m));

        for(int j = 0; j < m; j++)
        {
            dp[n-1][j] = matrix[n-1][j];
        }

        for(int i = n-2; i >= 0; i--)
        {
            for(int j = 0; j < m; j++)
            {
                int down = dp[i+1][j];

                int left = (j > 0) ? dp[i+1][j-1] : 1e9;

                int right = (j < m-1) ? dp[i+1][j+1] : 1e9;

                dp[i][j] = matrix[i][j] + min({down, left, right});
            }
        }

        int ans = INT_MAX;

        for(int j = 0; j < m; j++)
        {
            ans = min(ans, dp[0][j]);
        }

        return ans;
    }
};