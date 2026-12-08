class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.size()==0) return{-1,-1};
        int first_occ=-1,last_occ=-1;
        int l=0,h=nums.size()-1,mid;
        while(l<=h){
            mid=(l+h)/2;
            int el=nums[mid];
            if(el==target){
                last_occ=mid;
            }
            if(el<=target){
                l=mid+1;
                
            }
            else{
                h=mid-1;
            }
        }
        l=0,h=nums.size()-1;
        while(l<=h){
            mid=(l+h)/2;
            int el=nums[mid];
            if(el==target){
                first_occ=mid;
            }
            if(el>=target){
                h=mid-1;
               
                
            }
            else{
                l=mid+1;
            }
        }
        return {first_occ,last_occ};
    }
};