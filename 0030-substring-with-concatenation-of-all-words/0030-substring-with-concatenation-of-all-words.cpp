
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {

        vector<int> ans;

        int n = s.size();
        int m = words.size();
        int wordLen = words[0].size();

        int totalLen = m * wordLen;

        if(n < totalLen) return ans;

        unordered_map<string,int> mp;

        // Required frequency of every word
        for(auto word : words){
            mp[word]++;
        }

        // Try every possible alignment
        for(int start = 0; start < wordLen; start++){

            unordered_map<string,int> seen;

            int low = start;
            int count = 0;

            for(int high = start; high + wordLen <= n; high += wordLen){

                string word = s.substr(high, wordLen);

                // Word is not present in words
                if(mp.find(word) == mp.end()){

                    seen.clear();
                    count = 0;
                    low = high + wordLen;
                }
                else{

                    seen[word]++;
                    count++;

                    // Too many occurrences of this word
                    while(seen[word] > mp[word]){

                        string leftWord = s.substr(low, wordLen);

                        seen[leftWord]--;
                        count--;

                        low += wordLen;
                    }

                    // All words matched
                    if(count == m){
                        ans.push_back(low);

                        string leftWord = s.substr(low, wordLen);

                        seen[leftWord]--;
                        count--;

                        low += wordLen;
                    }
                }
            }
        }

        return ans;
    }
};
