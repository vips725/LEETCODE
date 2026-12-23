class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        int sn = strs.size();

        vector<vector<vector<int>>> dp(
            sn+1,
            vector<vector<int>>(m+1, vector<int>(n+1, 0))
        );

        // Base case
        // dp[0][z][o] = 0
        // Already initialized to zero.

        for(int i = 1; i <= sn; i++) {

            int zero = 0;
            int one = 0;

            for(char ch : strs[i-1]) {
                if(ch == '0') zero++;
                else one++;
            }

            for(int z = 0; z <= m; z++) {
                for(int o = 0; o <= n; o++) {

                    int notTake = dp[i-1][z][o];

                    int take = 0;

                    if(zero <= z && one <= o) {
                        take = 1 + dp[i-1][z-zero][o-one];
                    }

                    dp[i][z][o] = max(take, notTake);
                }
            }
        }

        return dp[sn][m][n];
    }
};