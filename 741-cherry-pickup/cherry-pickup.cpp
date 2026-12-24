class Solution {
public:
    int solve(int r1, int c1, int r2, int c2, int n,
              vector<vector<int>>& grid,
              vector<vector<vector<vector<int>>>>& dp) {

        // Out of bounds
        if(r1 >= n || c1 >= n || r2 >= n || c2 >= n)
            return -1e8;

        // Thorn in either robot's position
        if(grid[r1][c1] == -1 || grid[r2][c2] == -1)
            return -1e8;

        // Both robots reached destination
        if(r1 == n-1 && c1 == n-1 &&
           r2 == n-1 && c2 == n-1)
            return grid[n-1][n-1];

        // Memoization
        if(dp[r1][c1][r2][c2] != -1)
            return dp[r1][c1][r2][c2];

        // Current cherries
        int gain = grid[r1][c1];

        if(r1 != r2 || c1 != c2)
            gain += grid[r2][c2];

        // Four possible combinations
        int p1 = solve(r1+1, c1, r2+1, c2, n, grid, dp);
        int p2 = solve(r1+1, c1, r2, c2+1, n, grid, dp);
        int p3 = solve(r1, c1+1, r2+1, c2, n, grid, dp);
        int p4 = solve(r1, c1+1, r2, c2+1, n, grid, dp);

        int best = max({p1, p2, p3, p4});

        return dp[r1][c1][r2][c2] = gain + best;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<vector<vector<vector<int>>>> dp(
            n, vector<vector<vector<int>>>(
                n, vector<vector<int>>(
                    n, vector<int>(n, -1)
                )
            )
        );

        return max(0, solve(0, 0, 0, 0, n, grid, dp));
    }
};