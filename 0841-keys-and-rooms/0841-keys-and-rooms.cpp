
class Solution {
public:
    void dfs(vector<vector<int>>& rooms, int node, vector<int>& res, vector<bool>& vis) {
        res.push_back(node);
        vis[node] = true;
        for(int i = 0; i < rooms[node].size(); i++) {
            int neigh = rooms[node][i];
            if(vis[neigh] == false) {
                dfs(rooms, neigh, res, vis);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<int> res;
        vector<bool> vis(n, false);
        dfs(rooms, 0, res, vis);
        return res.size() == n;
    }
};
