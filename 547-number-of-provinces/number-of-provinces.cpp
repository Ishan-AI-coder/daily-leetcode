class Solution {
public:
    void create_adjacency_list(vector<vector<int>>& isConnected,vector<vector<int>> &adj){
        int rows=isConnected.size();
        int cols=isConnected[0].size();
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                }
            }
        }
    }

    void dfs(int node,vector<int> &vis,vector<vector<int>> &adj){
        vis[node]=1;
        for(auto neighbour:adj[node]){
            if(vis[neighbour]==0){
                dfs(neighbour,vis,adj);
            }
        }
    }

    void bfs(int node,vector<int> &vis,vector<vector<int>> &adj){
        vis[node]=1;
        queue<int> Q;
        Q.push(node);
        while(!Q.empty()){
            int it=Q.front();
            Q.pop();
            for(int neighbour:adj[it]){
                if(vis[neighbour]==0){
                    vis[neighbour]=1;
                    Q.push(neighbour);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int row_size=isConnected.size();
        int col_size=isConnected[0].size();
        vector<vector<int>> adj(row_size);
        create_adjacency_list(isConnected,adj);
        int cnt=0;
        vector<int> vis(row_size);
        for(int i=0;i<row_size;i++){
            if(vis[i]==0){
                cnt+=1;
                bfs(i,vis,adj);
            }
        }
        return cnt;
    }
};