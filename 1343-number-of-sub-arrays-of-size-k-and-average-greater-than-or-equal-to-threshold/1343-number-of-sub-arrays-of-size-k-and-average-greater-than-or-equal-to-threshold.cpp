class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int windowSum = 0;
        int count = 0;

        for (int high = 0; high < arr.size(); high++) {
            windowSum += arr[high];                  // 1. ADD

            if (high >= k - 1) {                     // 2. window is full
                if (windowSum >= threshold * k)      //    check CURRENT window
                    count++;
                windowSum -= arr[high - k + 1];      //    REMOVE leftmost
            }
        }
        return count;
    }
};