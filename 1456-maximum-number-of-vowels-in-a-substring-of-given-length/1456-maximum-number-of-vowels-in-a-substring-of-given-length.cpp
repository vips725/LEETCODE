class Solution {
public:
    bool isVowel(char c) {
        return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
    }

    int maxVowels(string s, int k) {
        int count = 0;
        int best = 0;

        for (int high = 0; high < s.size(); high++) {
            if (isVowel(s[high])) count++;              

            if (high >= k - 1) {                        
                best = max(best, count);               
                if (isVowel(s[high - k + 1])) count--;  
            }
        }
        return best;
    }
};