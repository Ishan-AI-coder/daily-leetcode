class Solution {
public:
    void dfs(int row,int col,vector<vector<int>> &vis,vector<vector<int>>& grid){
        vis[row][col]=1;
        int n=grid.size();
        int m=grid[0].size();
        vector<int> delRow={-1,0,1,0};
        vector<int> delCol={0,1,0,-1};
        for(int del=0;del<4;del++){
            int nRow=row+delRow[del];
            int nCol=col+delCol[del];
            if(nRow>=0 && nRow<n && nCol>=0 && nCol<m){
                if(grid[nRow][nCol]==1 && vis[nRow][nCol]==0){
                    dfs(nRow,nCol,vis,grid);
                }
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0|| j==0|| i==n-1 || j==m-1){
                    if(grid[i][j]==1){
                        dfs(i,j,vis,grid);
                    }
                }
            }
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && vis[i][j]==0){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};