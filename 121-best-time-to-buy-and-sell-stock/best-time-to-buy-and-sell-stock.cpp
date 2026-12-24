class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int mini=INT_MAX;
        int max_profit=0;
        for(int i=0;i<n;i++){
            max_profit=max(prices[i]-mini,max_profit);
            mini=min(mini,prices[i]);
        }
        return max_profit;
    }
};