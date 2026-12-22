class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mp;
        int ans =0;
        // Step 1: Frequency count
        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        priority_queue<pair<int,int>,
                       vector<pair<int,int>>,
                       greater<pair<int,int>>> pq;
        for(auto it : mp) {

            int freq = it.second;
            int num = it.first;

            pq.push({freq, num});
        }

        // Step 4: Extract answer
        vector<int> res;

        while(pq.size()>k) {
            ans+=pq.top().first;
            pq.pop();
        }

        return ans;
    }
};
