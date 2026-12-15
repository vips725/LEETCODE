class Solution {
public:
    int maximizeWin(vector<int>& prizePositions, int k) {
        int n = prizePositions.size();

        vector<int> dp(n + 1, 0);

        int low = 0;
        int ans = 0;

        for (int high = 0; high < n; high++) {

            // Shrink window if invalid
            while (prizePositions[high] - prizePositions[low] > k) {
                low++;
            }

            // Number of prizes in current window
            int cnt = high - low + 1;

            // Best answer using one segment among first high+1 prizes
            dp[high + 1] = max(dp[high], cnt);

            // Current segment + best previous non-overlapping segment
            ans = max(ans, cnt + dp[low]);
        }

        return ans;
    }
};