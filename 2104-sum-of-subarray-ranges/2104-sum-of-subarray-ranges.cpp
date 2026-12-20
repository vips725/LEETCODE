
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        for (int low = 0; low < n; low++) {

            int mini = nums[low];
            int maxi = nums[low];

            for (int high = low; high < n; high++) {

                mini = min(mini, nums[high]);
                maxi = max(maxi, nums[high]);

                ans += (long long)maxi - mini;
            }
        }

        return ans;
    }
};
