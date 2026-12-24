class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int  premin[n];
        int suffmax[n];
        premin[0]=prices[0];
        for(int i=1;i<n;i++){
            premin[i]=min(premin[i-1],prices[i]);
        }
        suffmax[n-1]=prices[n-1];
        for(int i=n-2;i>=0;i--){
            suffmax[i]=max(suffmax[i+1],prices[i]);
        }
        int max_profit=0;
        for(int i=0;i<n;i++){
            if((suffmax[i]-premin[i])>max_profit){
                max_profit=suffmax[i]-premin[i];
            }
        }
        return max_profit;
    }
};