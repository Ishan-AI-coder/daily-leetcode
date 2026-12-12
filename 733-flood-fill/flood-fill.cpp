class Solution {
public:
    void dfs(int row,int col,int inicolor,int newcolor,vector<vector<int>>& image ){
        image[row][col]=newcolor;
        int n=image.size();
        int m=image[0].size();
        vector<int> rowdel={-1,0,1,0};
        vector<int> coldel={0,1,0,-1};
        for(int del=0;del<4;del++){
            int nRow=row+rowdel[del];
            int nCol=col+coldel[del];
            if(nRow>=0 && nRow<=(n-1) && nCol>=0 && nCol<=(m-1)){
                if(image[nRow][nCol]==inicolor){
                    dfs(nRow,nCol,inicolor,newcolor,image);
                }
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc]==color) return image;
        dfs(sr,sc,image[sr][sc],color,image);
        return image;

    }
};