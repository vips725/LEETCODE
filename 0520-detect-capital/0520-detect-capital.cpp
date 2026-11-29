class Solution {
public:
    bool detectCapitalUse(string word) {
        int cap = 0;

        for(char c : word){
            if(isupper(c)){
                cap++;
            }
        }

        return cap == word.size() ||
               cap == 0 ||
               (cap == 1 && isupper(word[0]));
    }
};