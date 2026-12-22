class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {

        long long ans = 0;

        priority_queue<int> pq;

        for(int i = 0; i < gifts.size(); i++) {
            pq.push(gifts[i]);
        }

        while(k--) {

            int x = pq.top();
            pq.pop();

            int val = sqrt(x);

            pq.push(val);
        }

        while(!pq.empty()) {
            ans += pq.top();
            pq.pop();
        }

        return ans;
    }
};