
class Solution {
public:
    vector<int> maxActiveSectionsAfterTrade(
        string s, vector<vector<int>>& queries) {

        int n = s.size();
        int ones = count(s.begin(), s.end(), '1');

        vector<pair<int, int>> groups;
        vector<int> id(n, -1);

        // Store consecutive groups of zeros
        for (int i = 0; i < n; i++) {
            if (s[i] == '0') {
                if (i > 0 && s[i - 1] == '0') {
                    groups.back().second++;
                } else {
                    groups.push_back({i, 1});
                }
            }
            id[i] = (int)groups.size() - 1;
        }

        int k = groups.size();

        if (k == 0)
            return vector<int>(queries.size(), ones);

        // Build adjacent zero-group sums
        vector<int> a;
        for (int i = 0; i + 1 < k; i++) {
            a.push_back(groups[i].second + groups[i + 1].second);
        }

        // Build Sparse Table
        int m = a.size();
        vector<int> lg(m + 1, 0);

        for (int i = 2; i <= m; i++)
            lg[i] = lg[i / 2] + 1;

        vector<vector<int>> st(
            lg[m] + 1, vector<int>(m, 0));

        if (m > 0) {
            st[0] = a;

            for (int j = 1; j <= lg[m]; j++) {
                for (int i = 0; i + (1 << j) <= m; i++) {
                    st[j][i] = max(
                        st[j - 1][i],
                        st[j - 1][i + (1 << (j - 1))]
                    );
                }
            }
        }

        // Range maximum query
        auto getMax = [&](int l, int r) {
            int len = r - l + 1;
            int j = lg[len];

            return max(
                st[j][l],
                st[j][r - (1 << j) + 1]
            );
        };

        vector<int> ans;

        for (auto &q : queries) {
            int l = q[0];
            int r = q[1];

            int left = (id[l] == -1) ? -1 :
                groups[id[l]].second -
                (l - groups[id[l]].first);

            int right = (id[r] == -1) ? -1 :
                r - groups[id[r]].first + 1;

            int start = id[l] + 1;
            int end = (s[r] == '1' ? id[r] : id[r] - 1) - 1;

            int best = ones;

            // Both boundaries belong to consecutive zero groups
            if (s[l] == '0' && s[r] == '0' &&
                id[l] + 1 == id[r]) {

                best = max(best, ones + left + right);

            }
            else if (start <= end) {
                best = max(best, ones + getMax(start, end));
            }

            // Include partial left zero group
            if (s[l] == '0' &&
                id[l] + 1 <=
                (s[r] == '1' ? id[r] : id[r] - 1)) {

                best = max(
                    best,
                    ones + left + groups[id[l] + 1].second
                );
            }

            // Include partial right zero group
            if (s[r] == '0' && id[l] < id[r] - 1) {
                best = max(
                    best,
                    ones + right + groups[id[r] - 1].second
                );
            }

            ans.push_back(best);
        }

        return ans;
    }
};
