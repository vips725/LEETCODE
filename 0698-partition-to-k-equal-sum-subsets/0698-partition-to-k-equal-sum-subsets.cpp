class Solution {
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int n = nums.size();

        int sum = 0;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }

        // Total sum must be divisible by k
        if(sum % k != 0) return false;

        int target = sum / k;

        sort(nums.rbegin(), nums.rend());

        // Largest element cannot exceed target
        if(nums[0] > target) return false;

        int totalMask = 1 << n;

        vector<int> dp(totalMask, -1);

        // Base case
        dp[0] = 0;

        for(int mask = 0; mask < totalMask; mask++) {

            if(dp[mask] == -1) continue;

            for(int i = 0; i < n; i++) {
                if(mask & (1 << i)) continue;
                int newSum = dp[mask] + nums[i];
                if(newSum > target) continue;

                int newMask = mask | (1 << i);

                dp[newMask] = newSum % target;
            }
        }

        return dp[totalMask-1] == 0;
    }
};