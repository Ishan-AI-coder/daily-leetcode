class Solution {
public:
    // the fn gives us the no. of ways that we to reach the endpoint 
    int solve(int r,int c, int m,int n,vector<vector<int>>& matrix,vector<vector<int>> &dp){
        if(r<0 || c<0) return 0;
        if(matrix[r][c]==1) return dp[r][c]=0;
        if(dp[r][c]!=-1) return dp[r][c];
        if(r == 0 && c == 0) return dp[0][0]=1;
    // no. of ways we can obtain if we go down
        int down =solve(r-1,c,m,n,matrix,dp);
    // no. of ways we can obtain if we go right
        int right=solve(r,c-1,m,n,matrix,dp);

        // return the total no. of ways
        return dp[r][c]=right+down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        // in each step the robot may move either in right or down dir
        int m=obstacleGrid.size();
        int n=obstacleGrid[0].size();
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return solve(m-1,n-1,m,n,obstacleGrid,dp);
    }
};