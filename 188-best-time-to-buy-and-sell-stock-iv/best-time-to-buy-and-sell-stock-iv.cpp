class Solution {
public:
    int solve(int buy,int day,int cap,vector<int>& prices,vector<vector<vector<int>>> &dp){
        // Base case
        if(cap==0) return 0;
        if(day==prices.size()){
            return 0;
        }
        if(dp[day][buy][cap]!=-1) return dp[day][buy][cap];
        // Explore all the possibilities
        // In both the cases we have to move to the next day
        // We can buy the stock
        int profit=0;
        if(buy){
            int op1=-prices[day]+solve(0,day+1,cap,prices,dp);// Buy the stock
            int op2=0+solve(1,day+1,cap,prices,dp);//Do not buy the stock 
            profit=max(op1,op2);
        }
        // We can sell the stock
        else{
            int op1=prices[day]+solve(1,day+1,cap-1,prices,dp);//Sell the stock
            int op2=0+solve(0,day+1,cap,prices,dp);//Do not the sell the stock 
            profit=max(op1,op2);
        }   
        return dp[day][buy][cap]=profit;
    }
    int maxProfit(int k,vector<int>& prices) {
        vector<vector<vector<int>>> dp(prices.size(),vector<vector<int>>(2,vector<int> (k+1,-1)));
        return solve(1,0,k,prices,dp);
    }
};