class Solution {
public:
    int solve(int ind,vector<int>& nums,int sum,int target,vector<vector<int>> &dp){
        // Base cases
        if(ind==nums.size()){
            if(sum==target) return 1;
            return 0;
        }

        // Explore the possibilities
        int plus=solve(ind+1,nums,sum+nums[ind],target,dp);
        int minus=solve(ind+1,nums,sum-nums[ind],target,dp);

        return plus+minus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        vector<vector<int>> dp(n,vector<int>(n,-1));
        return solve(0,nums,0,target,dp);
    }
};