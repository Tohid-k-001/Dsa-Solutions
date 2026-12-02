#include <algorithm>
#include <numeric>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
    vector<int> parent, rankv;

    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int a, int b) {
        int ra = find(a), rb = find(b);
        if (ra == rb) return;
        if (rankv[ra] < rankv[rb]) swap(ra, rb);
        parent[rb] = ra;
        if (rankv[ra] == rankv[rb]) rankv[ra]++;
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = static_cast<int>(s.size());
        parent.resize(n);
        rankv.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);

        for (const auto& p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> groups;
        for (int i = 0; i < n; ++i) {
            groups[find(i)].push_back(i);
        }

        string res = s;
        for (auto& [_, idxs] : groups) {
            string chars;
            chars.reserve(idxs.size());
            for (int idx : idxs) chars.push_back(s[idx]);
            sort(chars.begin(), chars.end());
            for (size_t k = 0; k < idxs.size(); ++k) {
                res[idxs[k]] = chars[k];
            }
        }
        return res;
    }
};