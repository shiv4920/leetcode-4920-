class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        vector<bool> result;

        for (auto& req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            bool valid = true;

            for (auto& r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                if ((u == x && v == y) || (u == y && v == x)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                parent[u] = v;
                result.push_back(true);
            } else {
                result.push_back(false);
            }
        }

        return result;
    }
};