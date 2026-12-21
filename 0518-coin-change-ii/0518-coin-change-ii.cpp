
class Solution {
public:
    int change(int amount, vector<int>& coins) {

        int n = coins.size();

        vector<vector<int>> dp(
            n + 1, vector<int>(amount + 1, 0)
        );

        // Base case
        for (int i = 0; i <= n; i++) {
            dp[i][0] = 1;
        }

        for (int index = n - 1; index >= 0; index--) {

            for (int a = 1; a <= amount; a++) {

                int notTake = dp[index + 1][a];

                int take = 0;

                if (coins[index] <= a) {
                    take = dp[index][a - coins[index]];
                }

                // Prevent intermediate integer overflow
                long long ways = (long long)take + notTake;

                dp[index][a] = (int)min(
                    ways, (long long)INT_MAX
                );
            }
        }

        return dp[0][amount];
    }
};