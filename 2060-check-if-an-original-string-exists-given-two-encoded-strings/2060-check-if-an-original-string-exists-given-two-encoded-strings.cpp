#include <bits/stdc++.h>
using namespace std;

class Solution {
    int dp[41][41][2000];
    int n, m;

    bool solve(int i, int j, int diff, const string& s1, const string& s2) {
        if (i == n && j == m) {
            return diff == 0;
        }

        // Offset diff by 1000 so negative values map to valid array indices [0, 1999]
        int& res = dp[i][j][diff + 1000];
        if (res != -1) return res;

        // Case 1: Both strings are aligned and point to matching characters
        if (i < n && j < m && diff == 0 && s1[i] == s2[j]) {
            if (solve(i + 1, j + 1, 0, s1, s2)) return res = 1;
        }

        // Case 2: s1 is behind or tied (diff <= 0), and s1[i] is a digit -> parse up to 3 digits
        if (i < n && isdigit(s1[i]) && diff <= 0) {
            int val = 0;
            for (int k = i; k < min(n, i + 3) && isdigit(s1[k]); ++k) {
                val = val * 10 + (s1[k] - '0');
                if (solve(k + 1, j, diff + val, s1, s2)) return res = 1;
            }
        }

        // Case 3: s2 is behind or tied (diff >= 0), and s2[j] is a digit -> parse up to 3 digits
        if (j < m && isdigit(s2[j]) && diff >= 0) {
            int val = 0;
            for (int k = j; k < min(m, j + 3) && isdigit(s2[k]); ++k) {
                val = val * 10 + (s2[k] - '0');
                if (solve(i, k + 1, diff - val, s1, s2)) return res = 1;
            }
        }

        // Case 4: s2 has extra wildcards (diff < 0), and s1[i] is a letter -> consume 1 wildcard
        if (i < n && isalpha(s1[i]) && diff < 0) {
            if (solve(i + 1, j, diff + 1, s1, s2)) return res = 1;
        }

        // Case 5: s1 has extra wildcards (diff > 0), and s2[j] is a letter -> consume 1 wildcard
        if (j < m && isalpha(s2[j]) && diff > 0) {
            if (solve(i, j + 1, diff - 1, s1, s2)) return res = 1;
        }

        return res = 0;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        n = s1.size();
        m = s2.size();
        memset(dp, -1, sizeof(dp));
        return solve(0, 0, 0, s1, s2);
    }
};
