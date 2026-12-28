class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        set<int> s;
        for(int i=0;i<arr.size();i++){
            s.insert(arr[i]);
        }
        int r=1;
        map<int,int> rank;
        for(int i:s){
            rank[i]=r;
            r++;
        }
        vector<int> ans(arr.size(),0);
        for(int i=0;i<arr.size();i++){
            ans[i]=rank[arr[i]];
        }
        return ans;
    }
};