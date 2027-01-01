class Solution {
public:
    bool isPalindrome(string& s,int l,int r){
        while(l<r){
            if(s[l]!=s[r]){
                return false;
            }
            l++;r--;
        }
        return true;
    }
    void solve(int idx,int n,string& s,vector<string> &curr,vector<vector<string>> &result){
        if(idx==n){
            result.push_back(curr);
            return;
        }
        for(int i=idx;i<n;i++){
            // Take the current char
            if(isPalindrome(s,idx,i)){
                curr.push_back(s.substr(idx,i-idx+1));
                solve(i+1,n,s,curr,result);
                curr.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        int n=s.size();
        vector<string> curr;
        vector<vector<string>> result;
        solve(0,n,s,curr,result);
        return result;
    }
};