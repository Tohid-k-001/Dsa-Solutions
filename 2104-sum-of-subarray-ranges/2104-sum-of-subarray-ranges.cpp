class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long total = 0;
        int n = nums.size();
        
        for (int i = 0; i < n; ++i) {
            int curMin = nums[i];
            int curMax = nums[i];
            for (int j = i; j < n; ++j) {
                curMin = min(curMin, nums[j]);
                curMax = max(curMax, nums[j]);
                total += (curMax - curMin);
            }
        }
        return total;
    }
};
