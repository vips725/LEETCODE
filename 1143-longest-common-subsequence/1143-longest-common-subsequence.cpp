
class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {

        int n = text1.size();
        int m = text2.size();

        vector<vector<int>> dp(
            n + 1, vector<int>(m + 1, 0)
        );

        // Base case: empty suffix
        for (int i = 0; i <= n; i++) {
            dp[i][m] = 0;
        }

        for (int j = 0; j <= m; j++) {
            dp[n][j] = 0;
        }

        for (int i = n - 1; i >= 0; i--) {

            for (int j = m - 1; j >= 0; j--) {

                if (text1[i] == text2[j]) {

                    int take = 1 + dp[i + 1][j + 1];

                    dp[i][j] = take;

                } 
                else {

                    int skipText1 = dp[i + 1][j];

                    int skipText2 = dp[i][j + 1];

                    dp[i][j] = max(skipText1, skipText2);
                }
            }
        }

        return dp[0][0];
    }
};
