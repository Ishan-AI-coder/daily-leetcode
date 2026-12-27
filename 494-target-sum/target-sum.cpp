class Solution {
public:
    int solve(int ind, vector<int>& nums, int sum, int target,
              int offset, vector<vector<int>>& dp) {

        // Base case: all elements have been assigned signs
        if(ind == nums.size()) {
            return sum == target;
        }

        // Shift sum to obtain a valid DP index
        int col = sum + offset;

        if(dp[ind][col] != -1) return dp[ind][col];

        // Two choices
        int plus = solve(ind+1, nums, sum+nums[ind],
                         target, offset, dp);

        int minus = solve(ind+1, nums, sum-nums[ind],
                          target, offset, dp);

        return dp[ind][col] = plus + minus;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();

        int S = 0;
        for(int x : nums) S += x;

        // Target outside the possible range
        if(target < -S || target > S) return 0;

        int offset = S;

        vector<vector<int>> dp(n, vector<int>(2*S+1, -1));

        return solve(0, nums, 0, target, offset, dp);
    }
};