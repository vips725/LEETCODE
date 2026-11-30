class Solution {
public:
    string nearestPalindromic(string n) {
        long long num = stoll(n);
        int len = n.size();

        unordered_set<long long> candidates;

        candidates.insert((long long)pow(10, len) + 1);
        candidates.insert((long long)pow(10, len - 1) - 1);

        long long prefix = stoll(n.substr(0, (len + 1) / 2));

        for (long long i = prefix - 1; i <= prefix + 1; i++) {
            string left = to_string(i);
            string right = left;

            if (len % 2)
                right.pop_back();

            reverse(right.begin(), right.end());

            candidates.insert(stoll(left + right));
        }

        candidates.erase(num);

        long long ans = -1;

        for (long long cand : candidates) {
            if (ans == -1 ||
                llabs(cand - num) < llabs(ans - num) ||
                (llabs(cand - num) == llabs(ans - num) && cand < ans)) {
                ans = cand;
            }
        }

        return to_string(ans);
    }
};