class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {

        int n = stones.size();

        int total = 0;
        for (int x : stones) {
            total += x;
        }

        int target = total / 2;

        vector<vector<bool>> dp(
            n + 1,
            vector<bool>(target + 1, false)
        );

        // Base case: sum 0 is always possible
        for (int i = 0; i <= n; i++) {
            dp[i][0] = true;
        }

        // 0/1 Knapsack
        for (int i = 1; i <= n; i++) {

            for (int j = 1; j <= target; j++) {

                int notTake = dp[i - 1][j];

                int take = false;

                if (stones[i - 1] <= j) {
                    take = dp[i - 1][j - stones[i - 1]];
                }

                dp[i][j] = take || notTake;
            }
        }

        // Find the largest achievable sum <= target
       for (int j = target; j >= 0; j--) {
            if (dp[n][j]) {
                return total - 2 * j;
            }
        }

        return 0;
    } 
};