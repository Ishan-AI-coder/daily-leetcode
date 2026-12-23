class Solution {
public:
    int solve(int r,int c,vector<vector<int>>& grid,vector<vector<int>> &dp,vector<vector<int>> &vis,int n){
        // base case
        if(r==0){
            return grid[r][c];
        }
        int mini=INT_MAX;
        if(vis[r][c]==1) return dp[r][c];
        vis[r][c]=1;
        for(int i=0;i<n;i++){
            if(i!=c){
                int op=grid[r][c]+solve(r-1,i,grid,dp,vis,n);
                mini=min(mini,op);
            }

        }
        return dp[r][c]=mini;
    }
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> dp(n,vector<int> (n));
        vector<vector<int>> vis(n,vector<int> (n,0));
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            int op=solve(n-1,i,grid,dp,vis,n);
            mini=min(mini,op);
        }
        return mini;
    }
};