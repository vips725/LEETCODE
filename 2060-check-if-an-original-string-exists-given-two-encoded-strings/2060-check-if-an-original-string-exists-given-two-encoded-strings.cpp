class Solution {
public:
    string a, b;
    int n, m;
    set<tuple<int, int, int>> dp;

    bool solve(int i, int j, int diff) {
        if (i == n && j == m) {
            return diff == 0;
        }

        if (dp.count({i, j, diff})) {
            return false;
        }

        // Numbers in s1
        int num = 0;
        for (int k = i; k < n && isdigit(a[k]) && k < i + 3; k++) {
            num = num * 10 + (a[k] - '0');

            if (solve(k + 1, j, diff + num)) {
                return true;
            }
        }

        // Numbers in s2
        num = 0;
        for (int k = j; k < m && isdigit(b[k]) && k < j + 3; k++) {
            num = num * 10 + (b[k] - '0');

            if (solve(i, k + 1, diff - num)) {
                return true;
            }
        }

        // s1 has extra unmatched characters
        if (diff > 0 && j < m && isalpha(b[j])) {
            if (solve(i, j + 1, diff - 1)) {
                return true;
            }
        }

        // s2 has extra unmatched characters
        if (diff < 0 && i < n && isalpha(a[i])) {
            if (solve(i + 1, j, diff + 1)) {
                return true;
            }
        }

        // Both letters must match
        if (diff == 0 && i < n && j < m) {
            if (isalpha(a[i]) && isalpha(b[j]) && a[i] == b[j]) {
                if (solve(i + 1, j + 1, 0)) {
                    return true;
                }
            }
        }

        dp.insert({i, j, diff});
        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;

        n = a.size();
        m = b.size();

        dp.clear();

        return solve(0, 0, 0);
    }
};