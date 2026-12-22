class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);
        vector<int> indeg(n, 0);

        for(int i = 0; i < edges.size(); i++) {

            int src = edges[i][0];
            int dest = edges[i][1];

            adj[src].push_back(dest);
            indeg[dest]++;
        }

        vector<int> res;

        for(int i = 0; i < n; i++) {
            if(indeg[i] == 0) {
                res.push_back(i);
            }
        }

        return res;
    }
};