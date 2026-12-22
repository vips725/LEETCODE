class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {

        int n = recipes.size();

        vector<vector<string>> graph;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < ingredients[i].size(); j++) {
                graph.push_back({ingredients[i][j], recipes[i]});
            }
        }

        unordered_map<string, vector<string>> adj;
        unordered_map<string, int> indeg;

        for(int i = 0; i < graph.size(); i++) {

            string src = graph[i][0];
            string dest = graph[i][1];

            adj[src].push_back(dest);
            indeg[dest]++;
        }

        queue<string> q;

        for(int i = 0; i < supplies.size(); i++) {
            q.push(supplies[i]);
        }

        vector<string> res;

        while(!q.empty()) {

            string node = q.front();
            q.pop();

            for(string neigh : adj[node]) {

                indeg[neigh]--;

                if(indeg[neigh] == 0) {
                    res.push_back(neigh);
                    q.push(neigh);
                }
            }
        }

        return res;
    }
};