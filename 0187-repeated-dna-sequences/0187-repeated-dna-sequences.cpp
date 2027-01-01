
class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {

        unordered_map<string,int> mp;
        vector<string> ans;

        int low = 0;

        for(int high = 0; high < s.size(); high++){

            // Maintain window of size 10
            if(high - low + 1 == 10){

                string sub = s.substr(low, 10);

                mp[sub]++;

                if(mp[sub] == 2){
                    ans.push_back(sub);
                }

                low++;
            }
        }

        return ans;
    }
};
