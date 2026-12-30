class Solution {
public:

    int f(string s) {
        char ch = *min_element(s.begin(), s.end());
        return count(s.begin(), s.end(), ch);
    }

    vector<int> numSmallerByFrequency(vector<string>& queries, vector<string>& words) {

        vector<int> ans;

        for(int i = 0; i < queries.size(); i++) {

            int q = f(queries[i]);
            int cnt = 0;

            for(int j = 0; j < words.size(); j++) {

                int w = f(words[j]);

                if(w > q) {
                    cnt++;
                }
            }

            ans.push_back(cnt);
        }

        return ans;
    }
};