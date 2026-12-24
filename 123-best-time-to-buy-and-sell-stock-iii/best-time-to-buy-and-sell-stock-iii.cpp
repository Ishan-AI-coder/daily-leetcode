class Solution {
public:
    int solve(int buy,int day,int cap,vector<int>& prices,vector<vector<vector<int>>> &dp){
        for(int day=prices.size();day>=0;day--){
            for(int buy=0;buy<2;buy++){
                for(int cap=0;cap<3;cap++){
                    if(cap==0) {
                        dp[day][buy][cap]=0;
                        continue;
                    }
                    if(day==prices.size()){
                         dp[day][buy][cap]=0;
                         continue;
                    }
                    // Explore all the possibilities
                    // In both the cases we have to move to the next day
                    // We can buy the stock
                    int profit=0;
                    if(buy){
                        int op1=-prices[day]+dp[day+1][0][cap];// Buy the stock
                        int op2=0+dp[day+1][1][cap];//Do not buy the stock 
                        profit=max(op1,op2);
                    }
                    // We can sell the stock
                    else{
                        int op1=prices[day]+dp[day+1][1][cap-1];//Sell the stock
                        int op2=0+dp[day+1][0][cap];//Do not the sell the stock 
                        profit=max(op1,op2);
                    }   
                    dp[day][buy][cap]=profit;
                }
            }
        }
        return dp[0][1][2];
        
    }
    int maxProfit(vector<int>& prices) {
        vector<vector<vector<int>>> dp(prices.size()+1,vector<vector<int>>(2,vector<int> (3,-1)));
        return solve(1,0,2,prices,dp);
    }
};