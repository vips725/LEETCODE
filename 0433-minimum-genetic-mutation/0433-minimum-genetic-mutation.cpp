
class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {

        unordered_set<string> st(bank.begin(), bank.end());

        if(st.find(endGene) == st.end()){
            return -1;
        }

        queue<pair<string,int>> q;

        q.push({startGene, 0});

        st.erase(startGene);

        char genes[4] = {'A', 'C', 'G', 'T'};

        while(!q.empty()){

            string s = q.front().first;
            int steps = q.front().second;

            q.pop();

            if(s == endGene){
                return steps;
            }

            for(int i = 0; i < s.size(); i++){

                char original = s[i];

                for(char ch : genes){

                    s[i] = ch;

                    if(st.find(s) != st.end()){

                        q.push({s, steps + 1});

                        st.erase(s);
                    }
                }

                s[i] = original;
            }
        }

        return -1;
    }
};
