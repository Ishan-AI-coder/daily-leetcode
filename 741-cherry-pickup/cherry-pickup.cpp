class Solution {
public:
    int solve(int r1, int c1, int c2, int n,
              vector<vector<int>>& grid,
              vector<vector<vector<int>>>& dp) {

        int r2 = r1 + c1 - c2;

        // Out of bounds
        if(r1 >= n || c1 >= n || c2 >= n ||
           r2 < 0 || r2 >= n)
            return -1e8;

        // Thorn encountered
        if(grid[r1][c1] == -1 || grid[r2][c2] == -1)
            return -1e8;

        // Both reached destination
        if(r1 == n-1 && c1 == n-1 &&
           r2 == n-1 && c2 == n-1)
            return grid[n-1][n-1];

        // Memoization
        if(dp[r1][c1][c2] != -1)
            return dp[r1][c1][c2];

        // Current cherries
        int gain = grid[r1][c1];

        if(r1 != r2 || c1 != c2)
            gain += grid[r2][c2];

        // Four transitions
        int p1 = solve(r1+1, c1, c2, n, grid, dp);
        int p2 = solve(r1+1, c1, c2+1, n, grid, dp);
        int p3 = solve(r1, c1+1, c2, n, grid, dp);
        int p4 = solve(r1, c1+1, c2+1, n, grid, dp);

        int best = max({p1, p2, p3, p4});

        return dp[r1][c1][c2] = gain + best;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(
                n, vector<int>(n, -1)
            )
        );

        return max(0, solve(0, 0, 0, n, grid, dp));
    }
};