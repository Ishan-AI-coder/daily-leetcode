class Solution {
public:
    int solve(int r1, int c1, int r2, int c2, int n,
              vector<vector<int>>& grid,
              vector<vector<vector<vector<int>>>>& dp) {

        // Invalid positions
        if(r1 >= n || c1 >= n || r2 >= n || c2 >= n)
            return -1e8;

        // Thorn in either robot's position
        if(grid[r1][c1] == -1 || grid[r2][c2] == -1)
            return -1e8;

        // Both have reached destination
        if(r1 == n-1 && c1 == n-1 &&
           r2 == n-1 && c2 == n-1)
            return grid[n-1][n-1];

        if(dp[r1][c1][r2][c2] != -1)
            return dp[r1][c1][r2][c2];

        // Collect current cherries
        int gain = grid[r1][c1];

        if(r1 != r2 || c1 != c2)
            gain += grid[r2][c2];

        // Four transitions
        int a = solve(r1+1,c1,r2+1,c2,n,grid,dp);
        int b = solve(r1+1,c1,r2,c2+1,n,grid,dp);
        int c = solve(r1,c1+1,r2+1,c2,n,grid,dp);
        int d = solve(r1,c1+1,r2,c2+1,n,grid,dp);

        int best = max({a,b,c,d});

        return dp[r1][c1][r2][c2] = gain + best;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<vector<vector<vector<int>>>> dp(
            n, vector<vector<vector<int>>>(
                n, vector<vector<int>>(
                    n, vector<int>(n,-1)
                )
            )
        );

        return max(0, solve(0,0,0,0,n,grid,dp));
    }
};