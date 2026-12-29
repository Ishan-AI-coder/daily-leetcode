class Solution {
public:
    int lcs(string str1, string str2) {
        reverse(str2.begin(),str2.end());
        int n1=str1.size();
        int n2=str2.size();
        vector<int> curr(n2+1,0);
        vector<int> next(n2+1,0);
        for(int ind1=n1;ind1>=0;ind1--){
            for(int ind2=n2;ind2>=0;ind2--){
                if(ind1==str1.size() || ind2==str2.size()){
                    curr[ind2]=0;
                    continue;
                }
                if(str1[ind1]==str2[ind2]){
                    int op1=1+next[ind2+1];
                    curr[ind2]=op1;
                }
                else{
                    // move the index by one each
                    int op2=next[ind2];
                    int op3=curr[ind2+1];
                    curr[ind2]=max(op2,op3);
                }
            }
            next=curr;
        }
        return curr[0];
    }
    int longestPalindromeSubseq(string s) {
        string t=s;
        return lcs(s,t);
    }
};