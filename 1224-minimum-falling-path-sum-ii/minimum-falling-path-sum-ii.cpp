class Solution{
    public:
        int minFallingPathSum(vector<vector<int>>& grid) {
            
            int n=grid.size();
            vector<vector<int>> dp(n,vector<int> (n));
            for(int r=0;r<n;r++){
                    for(int c=0;c<n;c++){
                        if(r==0){
                            dp[r][c]=grid[r][c];
                            continue;
                        }
                        int mini=INT_MAX;
                        for(int k=0;k<n;k++){
                            if(k!=c){ 
                                int op=INT_MAX;                              
                                if(r>0) op=grid[r][c]+dp[r-1][k];
                                mini=min(mini,op);
                            }
                        }
                        dp[r][c]=mini;
                    }
            }
            int ans=INT_MAX;
            for(int i=0;i<n;i++){
                int op=dp[n-1][i];
                ans=min(ans,op);
            }
        return ans;
    }

};