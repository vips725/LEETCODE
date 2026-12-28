class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> height(m, vector<int>(n, 0));
        vector<vector<int>> left(m, vector<int>(n, 0));
        vector<vector<int>> right(m, vector<int>(n, n));

        int maxi = 0;

        for(int i = 0; i < m; i++) {

            int curLeft = 0;
            int curRight = n;

            // Calculate height and left boundary
            for(int j = 0; j < n; j++) {

                if(matrix[i][j] == '1') {

                    height[i][j] = 1;

                    if(i > 0) {
                        height[i][j] += height[i-1][j];
                    }

                    int prevLeft = 0;

                    if(i > 0) {
                        prevLeft = left[i-1][j];
                    }

                    left[i][j] = max(prevLeft, curLeft);

                }
                else {
                    height[i][j] = 0;
                    left[i][j] = 0;
                    curLeft = j+1;
                }
            }

            // Calculate right boundary
            for(int j = n-1; j >= 0; j--) {

                if(matrix[i][j] == '1') {

                    int prevRight = n;

                    if(i > 0) {
                        prevRight = right[i-1][j];
                    }

                    right[i][j] = min(prevRight, curRight);

                }
                else {
                    right[i][j] = n;
                    curRight = j;
                }
            }

            // Calculate maximum rectangle
            for(int j = 0; j < n; j++) {

                int width = right[i][j] - left[i][j];

                int area = height[i][j] * width;

                maxi = max(maxi, area);
            }
        }

        return maxi;
    }
};