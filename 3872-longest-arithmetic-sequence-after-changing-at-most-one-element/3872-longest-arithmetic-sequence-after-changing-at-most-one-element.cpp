
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        if (n <= 2) return n;

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

        // Prefix DP
        for (int i = 2; i < n; i++) {
            if ((long long)nums[i] - nums[i-1] ==
                (long long)nums[i-1] - nums[i-2]) {
                left[i] = left[i-1] + 1;
            }
        }

        // Suffix DP
        for (int i = n - 3; i >= 0; i--) {
            if ((long long)nums[i+1] - nums[i] ==
                (long long)nums[i+2] - nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }

        int ans = 2;

        // Existing arithmetic subarray
        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
        }

        // Modify first element
        ans = max(ans, right[1] + 1);

        // Modify last element
        ans = max(ans, left[n-2] + 1);

        // Modify an interior element
        for (int i = 1; i < n - 1; i++) {

            // Extend one side
            ans = max(ans, max(left[i-1], right[i+1]) + 1);

            // Connect both sides
            long long gap = (long long)nums[i+1] - nums[i-1];

            if (gap % 2 == 0) {
                long long d = gap / 2;

                int l = 1, r = 1;

                if (i > 1 &&
                    (long long)nums[i-1] - nums[i-2] == d) {
                    l = left[i-1];
                }

                if (i + 2 < n &&
                    (long long)nums[i+2] - nums[i+1] == d) {
                    r = right[i+1];
                }

                ans = max(ans, l + r + 1);
            }
        }

        return min(ans, n);
    }
};

