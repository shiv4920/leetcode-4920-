
class Solution {
public:
    vector<int> topSort(vector<vector<int>>& adj, vector<int>& indegree) {
        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(auto it : adj[node]) {
                indegree[it]--;

                if(indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Build both graphs
        for(int i = 0; i < n; i++) {
            for(auto prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if(group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sort of groups
        vector<int> sortedGroups =
            topSort(groupGraph, groupIndegree);

        if(sortedGroups.size() != m) {
            return {};
        }

        // Topological sort of items
        vector<int> sortedItems =
            topSort(itemGraph, itemIndegree);

        if(sortedItems.size() != n) {
            return {};
        }

        // Store items according to their groups
        vector<vector<int>> groupItems(m);

        for(auto item : sortedItems) {
            groupItems[group[item]].push_back(item);
        }

        // Construct final answer
        vector<int> ans;

        for(auto g : sortedGroups) {
            for(auto item : groupItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
