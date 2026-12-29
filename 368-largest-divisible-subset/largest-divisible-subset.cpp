class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<int> LIS(n,1);
        vector<int> parent(n);
        vector<int> ans;
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        int max_length_ind=-1;
        int max_length=0;
        for(int i=0;i<n;i++){
            for(int prev=0;prev<i;prev++){
                if(nums[i]%nums[prev]==0) {
                    if(LIS[prev]+1>LIS[i]){
                        LIS[i]=LIS[prev]+1;
                        parent[i]=prev;
                    }
                }
            }
            if(max_length<LIS[i]){
                    max_length=LIS[i];
                    max_length_ind=i;
            }
        }
        int curr=max_length_ind;
        while(parent[curr]!=curr){
            ans.push_back(nums[curr]);
            curr=parent[curr];
        }
        ans.push_back(nums[curr]);
        
        reverse(ans.begin(),ans.end());
            
        return ans;
    }
};