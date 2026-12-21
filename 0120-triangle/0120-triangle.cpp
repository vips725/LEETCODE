class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();

        vector<vector<int>> dp(n);

        for(int i = 0; i < n; i++) {
            dp[i].resize(triangle[i].size());
        }

        // Base case: last row
        for(int j = 0; j < triangle[n-1].size(); j++) {
            dp[n-1][j] = triangle[n-1][j];
        }

        // Bottom-up DP
        for(int i = n-2; i >= 0; i--) {
            for(int j = 0; j < triangle[i].size(); j++) {

                int down = dp[i+1][j];
                int diagonal = dp[i+1][j+1];

                dp[i][j] = triangle[i][j] +
                           min(down, diagonal);
            }
        }

        return dp[0][0];
    }
};
