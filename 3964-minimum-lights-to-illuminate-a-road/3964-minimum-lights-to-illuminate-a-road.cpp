class Solution {
public:
    int minLights(vector<int>& arr) {
        int sz = arr.size(), res = 0, cov = 0, run = 0;
        vector<int> diff(sz + 1, 0);
        for (int idx = 0; idx < sz; ++idx) if (arr[idx] > 0) {
            diff[max(0, idx - arr[idx])]++;
            diff[min(sz, idx + arr[idx] + 1)]--;
        }
        for (int idx = 0; idx < sz; ++idx) {
            cov += diff[idx];
            if (cov == 0) ++run;
            else { res += (run + 2) / 3; run = 0; }
        }
        return res + (run + 2) / 3;
    }
};
