class Solution {
public:
// TC-O(N) SC-O(2N)+O(2N)
    int solve(int buy,int day,vector<int>& prices,vector<vector<int>> &dp,int fee){
        // Base case
        if(day==prices.size()){
            return 0;
        }
        if(dp[day][buy]!=-1) return dp[day][buy];
        // Explore all the possibilities
        // In both the cases we have to move to the next day
        // We can buy the stock
        int profit=0;
        if(buy){
            int op1=-prices[day]+solve(0,day+1,prices,dp,fee);// Buy the stock
            int op2=0+solve(1,day+1,prices,dp,fee);//Do not buy the stock 
            profit=max(op1,op2);
        }
        // We can sell the stock
        else{
            int op1=-fee+prices[day]+solve(1,day+1,prices,dp,fee);//Sell the stock
            int op2=0+solve(0,day+1,prices,dp,fee);//Do not the sell the stock 
            profit=max(op1,op2);
        }   
        return dp[day][buy]=profit;
    }
    int maxProfit(vector<int>& prices,int fee) {
        vector<vector<int>> dp(prices.size(),vector<int>(2,-1));
        return solve(1,0,prices,dp,fee);
    }
};