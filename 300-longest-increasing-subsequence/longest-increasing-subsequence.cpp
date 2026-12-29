class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int> LIS(n,1);
        int max_length=0;
        for(int i=0;i<n;i++){
            for(int prev=0;prev<i;prev++){
                if(nums[prev]<nums[i]) LIS[i]=max(LIS[prev]+1,LIS[i]);
            }
            max_length=max(max_length,LIS[i]);
        }
            
        return max_length;
    }
};