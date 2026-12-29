class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> dp(n+1,vector<int> (n+1,0));
        // Since we cannot use the index -1 in the place of the previous we are using an offset of 1 in 
        // the second index of the dp table
        for(int ind=n;ind>=0;ind--){
            for(int prevInd=-1;prevInd<ind;prevInd++){
                if(ind==nums.size()){
                    dp[ind][prevInd+1]= 0;
                    continue;
                }
                int take=INT_MIN;
                if(prevInd==-1 || nums[prevInd]<nums[ind] ){
                    take=1+dp[ind+1][ind+1];
                }
                int not_take=dp[ind+1][prevInd+1];

                    dp[ind][prevInd+1]=max(take,not_take);
                }
        }

        return dp[0][-1+1];
    }
};