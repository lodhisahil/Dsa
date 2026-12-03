class Solution {
public:
    vector<int> topoSort(int total, vector<vector<int>>& adj, vector<int>& indeg) {
        queue<int> q;
        for (int i = 0; i < total; i++)
            if (indeg[i] == 0) q.push(i);
        vector<int> order;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            order.push_back(u);
            for (int v : adj[u])
                if (--indeg[v] == 0) q.push(v);
        }
        if ((int)order.size() != total) return {};
        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int totalGroups = m;
        for (int i = 0; i < n; i++)
            if (group[i] == -1) group[i] = totalGroups++;
        vector<vector<int>> itemAdj(n), groupAdj(totalGroups);
        vector<int> itemIndeg(n, 0), groupIndeg(totalGroups, 0);
        for (int i = 0; i < n; i++) {
            for (int b : beforeItems[i]) {
                itemAdj[b].push_back(i);
                itemIndeg[i]++;
                if (group[b] != group[i]) {
                    groupAdj[group[b]].push_back(group[i]);
                    groupIndeg[group[i]]++;
                }
            }
        }
        vector<int> itemOrder = topoSort(n, itemAdj, itemIndeg);
        if (itemOrder.empty()) return {};
        vector<int> groupOrder = topoSort(totalGroups, groupAdj, groupIndeg);
        if (groupOrder.empty()) return {};
        vector<vector<int>> bucket(totalGroups);
        for (int item : itemOrder) bucket[group[item]].push_back(item);
        vector<int> res;
        for (int g : groupOrder)
            for (int item : bucket[g]) res.push_back(item);
        return res;
    }
};