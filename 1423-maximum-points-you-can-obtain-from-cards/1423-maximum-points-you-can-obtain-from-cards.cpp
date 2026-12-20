class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int w = n - k;                         // size of the window we LEAVE BEHIND
        int total = 0;
        for (int x : cardPoints) total += x;

        if (w == 0) return total;              // taking all cards

        int windowSum = 0;
        int minWindow = INT_MAX;

        for (int high = 0; high < n; high++) {
            windowSum += cardPoints[high];                 // 1. ADD

            if (high >= w - 1) {                           // 2. window is full
                minWindow = min(minWindow, windowSum);     //    record MIN
                windowSum -= cardPoints[high - w + 1];     //    REMOVE leftmost
            }
        }
        return total - minWindow;
    }
};