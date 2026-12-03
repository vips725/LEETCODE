class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& graph, vector<int>& indegree,
                         int nodes) {
        queue<int> q;
        vector<int> order;

        for (int i = 0; i < nodes; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            order.push_back(curr);

            for (int nxt : graph[curr]) {
                indegree[nxt]--;

                if (indegree[nxt] == 0) {
                    q.push(nxt);
                }
            }
        }

        return order.size() == nodes ? order : vector<int>();
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder =
            topoSort(itemGraph, itemIndegree, n);

        vector<int> groupOrder =
            topoSort(groupGraph, groupIndegree, m);

        if (itemOrder.empty() || groupOrder.empty()) {
            return {};
        }

        unordered_map<int, vector<int>> groupItems;

        for (int item : itemOrder) {
            groupItems[group[item]].push_back(item);
        }

        vector<int> answer;

        for (int grp : groupOrder) {
            for (int item : groupItems[grp]) {
                answer.push_back(item);
            }
        }

        return answer;
    }
};