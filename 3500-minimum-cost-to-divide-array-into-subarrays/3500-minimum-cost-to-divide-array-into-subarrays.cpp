class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> pNum(n + 1, 0), pCost(n + 1, 0);
        for (int idx = 0; idx < n; ++idx) {
            pNum[idx + 1] = pNum[idx] + nums[idx];
            pCost[idx + 1] = pCost[idx] + cost[idx];
        }

        vector<long long> best(n + 1, LLONG_MAX);
        best[n] = 0;

        for (int start = n - 1; start >= 0; --start) {
            long long suffixShift = (long long)k * (pCost[n] - pCost[start]);
            for (int end = start; end < n; ++end) {
                long long basePart = pNum[end + 1] * (pCost[end + 1] - pCost[start]);
                best[start] = min(best[start], basePart + suffixShift + best[end + 1]);
            }
        }
        return best[0];
    }
};
