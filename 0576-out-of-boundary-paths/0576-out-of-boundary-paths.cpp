class Solution {
public:
    int findPaths(int m, int n, int maxMove,
                  int startRow, int startColumn) {

        const int MOD = 1e9 + 7;

        vector<vector<vector<int>>> dp(
            maxMove + 1,
            vector<vector<int>>(m, vector<int>(n, 0))
        );

        for (int k = 1; k <= maxMove; k++) {

            for (int i = 0; i < m; i++) {

                for (int j = 0; j < n; j++) {

                    long long ans = 0;

                    // UP
                    if (i == 0)
                        ans++;
                    else
                        ans += dp[k - 1][i - 1][j];

                    // DOWN
                    if (i == m - 1)
                        ans++;
                    else
                        ans += dp[k - 1][i + 1][j];

                    // LEFT
                    if (j == 0)
                        ans++;
                    else
                        ans += dp[k - 1][i][j - 1];

                    // RIGHT
                    if (j == n - 1)
                        ans++;
                    else
                        ans += dp[k - 1][i][j + 1];

                    dp[k][i][j] = ans % MOD;
                }
            }
        }

        return dp[maxMove][startRow][startColumn];
    }
};