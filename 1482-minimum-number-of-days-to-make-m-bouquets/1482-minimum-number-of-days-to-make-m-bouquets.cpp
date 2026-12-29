class Solution {
public:
    bool Help(vector<int>& bloomDay, int m, int k, int day) {
        int cnt = 0;
        int nob = 0;
        int n = bloomDay.size();

        for(int i = 0; i < n; i++) {
            if(bloomDay[i] <= day) {
                cnt++;
            }
            else {
                nob += (cnt / k);
                cnt = 0;
            }
        }

        nob += (cnt / k);

        return nob >= m;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();

        long long val = 1LL * m * k;

        if(val > n) return -1;

        int start = *min_element(bloomDay.begin(), bloomDay.end());
        int end = *max_element(bloomDay.begin(), bloomDay.end());

        int ans = -1;

        while(start <= end) {
            int mid = start + (end - start) / 2;

            if(Help(bloomDay, m, k, mid)) {
                ans = mid;
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }

        return ans;
    }
};