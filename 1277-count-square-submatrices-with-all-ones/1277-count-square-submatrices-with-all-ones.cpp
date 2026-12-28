class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

        int ans = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {

                if(matrix[i-1][j-1] == 1) {

                    int up = dp[i-1][j];

                    int left = dp[i][j-1];

                    int diagonal = dp[i-1][j-1];

                    dp[i][j] = 1 + min({up, left, diagonal});

                    ans += dp[i][j];
                }
                else {
                    dp[i][j] = 0;
                }
            }
        }

        return ans;
    }
};