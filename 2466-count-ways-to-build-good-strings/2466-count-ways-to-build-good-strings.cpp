
class Solution {
public:
    int countGoodStrings(int low, int high, int zero, int one) {

        const int MOD = 1e9 + 7;

        vector<int> dp(high + 1, 0);

        dp[0] = 1;

        int ans = 0;

        for (int i = 1; i <= high; i++) {

            // Append zero zeros
            if (i >= zero) {
                dp[i] = (dp[i] + dp[i - zero]) % MOD;
            }

            // Append one ones
            if (i >= one) {
                dp[i] = (dp[i] + dp[i - one]) % MOD;
            }

            // Count only valid lengths
            if (i >= low) {
                ans = (ans + dp[i]) % MOD;
            }
        }

        return ans;
    }
};
