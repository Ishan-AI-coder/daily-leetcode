class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int> curr(n+1,0);
        vector<int> next(n+1,0);
        // Since we cannot use the index -1 in the place of the previous we are using an offset of 1 in 
        // the second index of the dp table
        for(int ind=n;ind>=0;ind--){
            for(int prevInd=-1;prevInd<ind;prevInd++){
                if(ind==nums.size()){
                    curr[prevInd+1]= 0;
                    continue;
                }
                int take=INT_MIN;
                if(prevInd==-1 || nums[prevInd]<nums[ind] ){
                    take=1+next[ind+1];
                }
                int not_take=next[prevInd+1];

                    curr[prevInd+1]=max(take,not_take);
                }
                next=curr;
        }

        return curr[-1+1];
    }
};