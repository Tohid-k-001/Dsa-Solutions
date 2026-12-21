
class Solution {
private:
    // -1: unvisited, 0: false, 1: true
    int dp[41][41][2000];

    bool dfs(const string& s1, const string& s2, int i, int j, int diff) {
        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        int& res = dp[i][j][diff + 1000];
        if (res != -1) {
            return res;
        }

        // Case 1: s1[i] is a digit -> expand all possible consecutive digit lengths
        if (i < s1.size() && isdigit(s1[i])) {
            int val = 0;
            for (int k = i; k < s1.size() && isdigit(s1[k]); ++k) {
                val = val * 10 + (s1[k] - '0');
                if (dfs(s1, s2, k + 1, j, diff + val)) {
                    return res = 1;
                }
            }
            return res = 0;
        }

        // Case 2: s2[j] is a digit -> expand all possible consecutive digit lengths
        if (j < s2.size() && isdigit(s2[j])) {
            int val = 0;
            for (int k = j; k < s2.size() && isdigit(s2[k]); ++k) {
                val = val * 10 + (s2[k] - '0');
                if (dfs(s1, s2, i, k + 1, diff - val)) {
                    return res = 1;
                }
            }
            return res = 0;
        }

        // Case 3: Neither is a digit; consume wildcard difference or match letters
        if (diff > 0 && j < s2.size()) {
            return res = dfs(s1, s2, i, j + 1, diff - 1);
        }
        if (diff < 0 && i < s1.size()) {
            return res = dfs(s1, s2, i + 1, j, diff + 1);
        }
        if (diff == 0 && i < s1.size() && j < s2.size() && s1[i] == s2[j]) {
            return res = dfs(s1, s2, i + 1, j + 1, 0);
        }

        return res = 0;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return dfs(s1, s2, 0, 0, 0);
    }
};
