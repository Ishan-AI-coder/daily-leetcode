class Solution {
public:
// TC-O(N) SC-O(2N)+O(2N)
    int solve(int buy,int day,vector<int>& prices,vector<vector<int>> &dp,int fee){

        for(int day=prices.size();day>=0;day--){
            for(int buy=0;buy<2;buy++){
                // Base case
                if(day==prices.size()){
                    dp[day][buy]= 0;
                    continue;
                }
                // Explore all the possibilities
                // In both the cases we have to move to the next day
                // We can buy the stock
                int profit=0;
                if(buy){
                    int op1=-prices[day]+dp[day+1][0];// Buy the stock
                    int op2=0+dp[day+1][1];//Do not buy the stock 
                    profit=max(op1,op2);
                }
                // We can sell the stock
                else{
                    int op1=-fee+prices[day]+dp[day+1][1];//Sell the stock
                    int op2=0+dp[day+1][0];//Do not the sell the stock 
                    profit=max(op1,op2);
                }   
                dp[day][buy]=profit;
            }
        }
        return dp[0][1];
            
    }
    int maxProfit(vector<int>& prices,int fee) {
        vector<vector<int>> dp(prices.size()+1,vector<int>(2,-1));
        return solve(1,0,prices,dp,fee);
    }
};