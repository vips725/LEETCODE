class Solution {
public:
    string lcs(string t, string s) {
        int n = t.size();
        int m = s.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        for(int j = 0; j <= m; j++) dp[0][j] = 0;
        for(int i = 0; i <= n; i++) dp[i][0] = 0;

        int maxi = 0;
        int start = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {

                if(t[i-1] == s[j-1]) {
                    dp[i][j] = 1 + dp[i-1][j-1];

                    if(dp[i][j] > maxi && i - dp[i][j] == m - j) {
                        maxi = dp[i][j];
                        start = i - maxi;
                    }
                }
                else {
                    dp[i][j] = 0;
                }
            }
        }

        return t.substr(start, maxi);
    }

    string longestPalindrome(string s) {
        string t = s;
        reverse(t.begin(), t.end());
        return lcs(s, t);
    }
};