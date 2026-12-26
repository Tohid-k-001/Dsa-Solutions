class Solution {
public:
    int dp[21][21];

    int solve(vector<int>& nums, int left, int right) {
        if (left == right) {
            return nums[left]; // Only 1 element left
        }
        if (dp[left][right] != -1) {
            return dp[left][right];
        }

        // Option 1: Pick left end, subtract opponent's best score difference on remaining
        int pickLeft = nums[left] - solve(nums, left + 1, right);
        
        // Option 2: Pick right end, subtract opponent's best score difference on remaining
        int pickRight = nums[right] - solve(nums, left, right - 1);

        return dp[left][right] = max(pickLeft, pickRight);
    }

    bool predictTheWinner(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));
        // Player 1 wins or ties if net score difference >= 0
        return solve(nums, 0, nums.size() - 1) >= 0;
    }
};
