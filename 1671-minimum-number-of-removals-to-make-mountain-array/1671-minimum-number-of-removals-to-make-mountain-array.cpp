
class Solution {
public:
    int minimumMountainRemovals(vector<int>& nums) {

        int n = nums.size();

        vector<int> dp1(n, 1);
        vector<int> dp2(n, 1);

        vector<int> temp;

        // LIS from left to right

        temp.push_back(nums[0]);

        int len = 1;
        dp1[0] = len;

        for(int i = 1; i < n; i++) {

            if(nums[i] > temp.back()) {
                temp.push_back(nums[i]);
                len++;
            }
            else {
                int ind = lower_bound(
                    temp.begin(), temp.end(), nums[i]
                ) - temp.begin();

                temp[ind] = nums[i];
            }

            dp1[i] = len;
        }

        // LIS from right to left

        temp.clear();

        temp.push_back(nums[n-1]);

        len = 1;
        dp2[n-1] = len;

        for(int i = n-2; i >= 0; i--) {

            if(nums[i] > temp.back()) {
                temp.push_back(nums[i]);
                len++;
            }
            else {
                int ind = lower_bound(
                    temp.begin(), temp.end(), nums[i]
                ) - temp.begin();

                temp[ind] = nums[i];
            }

            dp2[i] = len;
        }

        // Find maximum mountain length

        int maxi = 0;

        for(int i = 0; i < n; i++) {

            if(dp1[i] > 1 && dp2[i] > 1) {

                maxi = max(
                    maxi,
                    dp1[i] + dp2[i] - 1
                );
            }
        }

        return n - maxi;
    }
};
