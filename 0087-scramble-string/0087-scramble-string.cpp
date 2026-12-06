class Solution {
public:
    unordered_map<string, bool> dp;

    bool solve(string s1, string s2) {
        if (s1 == s2) {
            return true;
        }

        string key = s1 + "#" + s2;

        if (dp.count(key)) {
            return dp[key];
        }

        vector<int> freq(26, 0);

        for (char c : s1) freq[c - 'a']++;
        for (char c : s2) freq[c - 'a']--;

        for (int x : freq) {
            if (x != 0) {
                return dp[key] = false;
            }
        }

        int n = s1.size();

        for (int k = 1; k < n; k++) {

            bool noSwap =
                solve(s1.substr(0, k), s2.substr(0, k)) &&
                solve(s1.substr(k), s2.substr(k));

            if (noSwap) {
                return dp[key] = true;
            }

            bool swap =
                solve(s1.substr(0, k), s2.substr(n - k)) &&
                solve(s1.substr(k), s2.substr(0, n - k));

            if (swap) {
                return dp[key] = true;
            }
        }

        return dp[key] = false;
    }

    bool isScramble(string s1, string s2) {
        return solve(s1, s2);
    }
};