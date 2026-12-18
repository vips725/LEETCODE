class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefixNums(n + 1, 0);
        vector<long long> prefixCost(n + 1, 0);

        // Build prefix sums
        for(int i = 0; i < n; i++) {
            prefixNums[i + 1] = prefixNums[i] + nums[i];
            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);

        dp[0] = 0;

        // Partition DP
        for(int i = 1; i <= n; i++) {

            for(int j = 0; j < i; j++) {

                long long curr =
                    dp[j]
                    + prefixNums[i] * (prefixCost[i] - prefixCost[j])
                    + 1LL * k * (prefixCost[n] - prefixCost[j]);

                dp[i] = min(dp[i], curr);
            }
        }

        return dp[n];
    }
};
