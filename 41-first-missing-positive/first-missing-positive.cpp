class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_map<int,int> mpp;
        for(int i:nums){
            mpp[i]=1;
        }
        int ans=-1;
        for(int i=1;i<=nums.size()+1;i++){
            if(mpp.find(i)==mpp.end()){
                ans= i;
                break;
            }
        }
        return ans;
    }
};