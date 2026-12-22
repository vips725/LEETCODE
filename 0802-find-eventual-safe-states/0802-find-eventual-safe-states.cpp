
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {

        int n = graph.size();

        vector<vector<int>> a(n);
        vector<int> outdeg(n, 0);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < graph[i].size(); j++) {

                int src = i;
                int dest = graph[i][j];

                outdeg[src]++;
                a[dest].push_back(src);
            }
        }

        queue<int> q;

        for(int i = 0; i < n; i++) {
            if(outdeg[i] == 0) {
                q.push(i);
            }
        }

        vector<int> res;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            res.push_back(node);

            for(int j = 0; j < a[node].size(); j++) {

                int neigh = a[node][j];

                outdeg[neigh]--;

                if(outdeg[neigh] == 0) {
                    q.push(neigh);
                }
            }
        }

        sort(res.begin(), res.end());

        return res;
    }
};
