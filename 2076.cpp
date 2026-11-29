
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {
        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (auto &req : requests) {

            int u = req[0];
            int v = req[1];

            int pu = find(u);
            int pv = find(v);

            // Already in the same group
            if (pu == pv) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            // Check all restrictions
            for (auto &r : restrictions) {

                int a = find(r[0]);
                int b = find(r[1]);

                // Would merging pu and pv violate restriction?
                if ((a == pu && b == pv) ||
                    (a == pv && b == pu)) {

                    valid = false;
                    break;
                }
            }

            if (valid) {
                parent[pu] = pv;
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
