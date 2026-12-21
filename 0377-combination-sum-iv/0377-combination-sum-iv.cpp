
class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {

        int n = nums.size();

        vector<vector<int>> dp(
            n + 1, vector<int>(target + 1, 0)
        );

        // Base case
        for (int i = 0; i <= n; i++) {
            dp[i][0] = 1;
        }

        for (int a = 1; a <= target; a++) {

            for (int index = n - 1; index >= 0; index--) {

                // Not Take
                int notTake = dp[index + 1][a];

                // Take
                int take = 0;

                if (nums[index] <= a) {
                    take = dp[0][a - nums[index]];
                }

                long long ways = (long long)take + notTake;

                dp[index][a] = (int)min(
                    ways, (long long)INT_MAX
                );
            }
        }

        return dp[0][target];
    }
};