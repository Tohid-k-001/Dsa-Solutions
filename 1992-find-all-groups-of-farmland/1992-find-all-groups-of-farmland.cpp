class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                // Skip forest cells or cells that aren't the top-left corner
                if (land[i][j] == 0 || 
                   (i > 0 && land[i - 1][j] == 1) || 
                   (j > 0 && land[i][j - 1] == 1)) {
                    continue;
                }

                int r2 = i;
                int c2 = j;

                // Expand downwards to find the bottom boundary
                while (r2 + 1 < m && land[r2 + 1][j] == 1) {
                    ++r2;
                }

                // Expand rightwards to find the right boundary
                while (c2 + 1 < n && land[i][c2 + 1] == 1) {
                    ++c2;
                }

                ans.push_back({i, j, r2, c2});
            }
        }

        return ans;
    }
};
