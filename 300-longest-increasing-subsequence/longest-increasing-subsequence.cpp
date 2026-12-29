class Solution {
public:
    int solve(int ind,int prevInd,vector<int>& nums,vector<vector<int>> &dp){
        // Base case
        if(ind==nums.size()){
            return dp[ind][prevInd+1]=0;
        }
        if(dp[ind][prevInd+1]!=-1) return dp[ind][prevInd+1];

        int take=INT_MIN;
        if(prevInd==-1 || nums[prevInd]<nums[ind]){
            take=1+solve(ind+1,ind,nums,dp);
        }
        int not_take=solve(ind+1,prevInd,nums,dp);

        return dp[ind][prevInd+1]=max(take,not_take);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> dp(n+1,vector<int> (n+1,-1));
        // Since we cannot use the index -1 in the place of the previous we are using an offset of 1 in 
        // the second index of the dp table
        return solve(0,-1,nums,dp);
    }
};
