class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        map<int, list<int>> adjList;

        for(int i = 0; i < edges.size(); i++){

            int u = edges[i][0];
            int v = edges[i][1];

            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }

        int center = -1;
        int maxi = 0;

        for(auto it : adjList){

            if(it.second.size() > maxi){
                maxi = it.second.size();
                center = it.first;
            }
        }

        return center;
    }
};