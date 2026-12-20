
class Solution {
public:
    string pushDominoes(string dominoes) {

        int n = dominoes.size();

        vector<int> right(n, 0);
        vector<int> left(n, 0);

        // DP 1: Rightward forces
        int force = 0;

        for (int i = 0; i < n; i++) {

            if (dominoes[i] == 'R') {
                force = n;
            }
            else if (dominoes[i] == 'L') {
                force = 0;
            }
            else {
                force = max(0, force - 1);
            }

            right[i] = force;
        }

        // DP 2: Leftward forces
        force = 0;

        for (int i = n - 1; i >= 0; i--) {

            if (dominoes[i] == 'L') {
                force = n;
            }
            else if (dominoes[i] == 'R') {
                force = 0;
            }
            else {
                force = max(0, force - 1);
            }

            left[i] = force;
        }

        // Combine both forces
        string ans = dominoes;

        for (int i = 0; i < n; i++) {

            if (right[i] > left[i]) {
                ans[i] = 'R';
            }
            else if (left[i] > right[i]) {
                ans[i] = 'L';
            }
            else if (left[i] == right[i] && left[i] != 0) {
                ans[i] = '.';
            }
        }

        return ans;
    }
};
