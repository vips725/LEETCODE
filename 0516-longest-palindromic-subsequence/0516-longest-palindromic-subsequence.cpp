class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();

        string t = s;
        reverse(t.begin(), t.end());

        vector<vector<int>> dp(
            n+1, vector<int>(n+1, 0)
        );

        for(int i = n-1; i >= 0; i--) {
            for(int j = n-1; j >= 0; j--) {

                if(s[i] == t[j]) {
                    dp[i][j] = 1 + dp[i+1][j+1];
                }
                else {
                    int skip1 = dp[i+1][j];
                    int skip2 = dp[i][j+1];

                    dp[i][j] = max(skip1, skip2);
                }
            }
        }

        return dp[0][0];
    }
};