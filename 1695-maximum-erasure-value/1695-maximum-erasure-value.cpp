
class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        unordered_map<int, int> mp;

        int sum = 0;
        int ans = 0;

        for (int high = 0; high < n; high++) {
            mp[nums[high]]++;
            sum += nums[high];

            while (mp[nums[high]] > 1) {
                mp[nums[low]]--;
                sum -= nums[low];
                low++;
            }

            ans = max(ans, sum);
        }

        return ans;
    }
};
