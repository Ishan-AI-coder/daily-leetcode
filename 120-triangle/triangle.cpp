class Solution {
public:
    int solve(int r,int c,int m,vector<int> &rowsize,vector<vector<int>> &dp,vector<vector<int>> &vis,vector<vector<int>>& triangle){
        if(c<0 || c>=rowsize[r]) return 1e9;
        // Base case
        if(r==0) return triangle[0][0];
        if(vis[r][c]) return dp[r][c];
        // Explore all the possible paths(go to all the possible columns)
        int up=triangle[r][c]+solve(r-1,c,m,rowsize,dp,vis,triangle);
        int left_diag=triangle[r][c]+solve(r-1,c-1,m,rowsize,dp,vis,triangle);
        vis[r][c]=1;
        return dp[r][c]=min(up,left_diag);

    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int m=triangle.size();
        vector<int> rowsize(m,0);
        for(int i=0;i<m;i++){
            rowsize[i]=triangle[i].size();
        }
        vector<vector<int>> dp(m,vector<int>(rowsize[m-1]));
        vector<vector<int>> vis(m,vector<int>(rowsize[m-1],0));
        int ans=INT_MAX;
        for(int i=0;i<rowsize[m-1];i++){
            int op=solve(m-1,i,m,rowsize,dp,vis,triangle);
            ans=min(ans,op);
        }
        return ans;
    }
};