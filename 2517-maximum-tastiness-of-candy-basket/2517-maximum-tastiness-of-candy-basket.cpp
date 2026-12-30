
class Solution {
public:

    bool help(vector<int>& price, int cap, int k) {

        int last = price[0];
        int cnt = 1;

        for(int i = 1; i < price.size(); i++) {

            if(price[i] - last >= cap) {
                cnt++;
                last = price[i];
            }

            if(cnt >= k) return true;
        }

        return false;
    }

    int maximumTastiness(vector<int>& price, int k) {

        sort(price.begin(), price.end());

        int low = 0;
        int high = price.back() - price[0] + 1;

        while(high - low > 1) {

            int mid = low + (high - low) / 2;

            if(help(price, mid, k)) {
                low = mid;
            }
            else {
                high = mid;
            }
        }

        return low;
    }
};