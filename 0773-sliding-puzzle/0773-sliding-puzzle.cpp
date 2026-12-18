
class Solution {
public:
    int x[4] = {0, 0, 1, -1};
    int y[4] = {-1, 1, 0, 0};

    bool valid(int r, int c) {
        return r >= 0 && r < 2 && c >= 0 && c < 3;
    }

    int slidingPuzzle(vector<vector<int>>& board) {

        string start = "";

        for(int i = 0; i < 2; i++) {
            for(int j = 0; j < 3; j++) {
                start += char(board[i][j] + '0');
            }
        }

        string target = "123450";

        queue<string> q;
        unordered_set<string> vis;

        q.push(start);
        vis.insert(start);

        int moves = 0;

        while(!q.empty()) {

            int sz = q.size();

            while(sz--) {

                string curr = q.front();
                q.pop();

                if(curr == target) {
                    return moves;
                }

                int zero = curr.find('0');

                // Convert zero's 1D position into 2D coordinates
                int r = zero / 3;
                int c = zero % 3;

                for(int k = 0; k < 4; k++) {

                    int nr = r + x[k];
                    int nc = c + y[k];

                    if(valid(nr, nc)) {

                        int next = nr * 3 + nc;

                        string temp = curr;

                        swap(temp[zero], temp[next]);

                        if(!vis.count(temp)) {
                            vis.insert(temp);
                            q.push(temp);
                        }
                    }
                }
            }

            moves++;
        }

        return -1;
    }
};
