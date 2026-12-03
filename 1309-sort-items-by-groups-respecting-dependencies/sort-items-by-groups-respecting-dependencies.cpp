
class Solution {
public:
    vector<int> topologicalSort(
        vector<vector<int>>& adj,
        vector<int>& indegree
    ) {
        queue<int> q;
        vector<int> order;

        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            order.push_back(node);

            for(int neighbor : adj[node]) {
                indegree[neighbor]--;

                if(indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        if(order.size() != adj.size()) {
            return {};
        }

        return order;
    }

    vector<int> sortItems(
        int n, int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems
    ) {
        // Give every ungrouped item its own group
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupAdj(m);
        vector<int> groupIndegree(m, 0);

        // Build graphs
        for(int i = 0; i < n; i++) {
            for(int prev : beforeItems[i]) {

                // Item dependency: prev -> i
                itemAdj[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if(group[prev] != group[i]) {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sort both graphs
        vector<int> itemOrder =
            topologicalSort(itemAdj, itemIndegree);

        vector<int> groupOrder =
            topologicalSort(groupAdj, groupIndegree);

        if(itemOrder.empty() || groupOrder.empty()) {
            return {};
        }

        // Store items according to their group
        vector<vector<int>> groupedItems(m);

        for(int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        // Construct final answer
        vector<int> ans;

        for(int g : groupOrder) {
            for(int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
