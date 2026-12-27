class Solution {
public:
    int solve(int ind,int amount,vector<vector<int>> &dp,vector<int>& coins){
        // Base cases
        if(amount<0) return 0;
        if(amount==0) return dp[ind][amount]=1;
        if(ind==0) return dp[ind][amount]=(amount%coins[ind]==0)?1:0;

        if(dp[ind][amount]!=-1) return dp[ind][amount];

        // Explore all the possibilities
        int take=solve(ind,amount-coins[ind],dp,coins);
        int not_take=solve(ind-1,amount,dp,coins);

        return dp[ind][amount]=take + not_take;

    }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>> dp(n,vector<int>(amount+1,-1));
        return solve(n-1,amount,dp,coins);
    }
};