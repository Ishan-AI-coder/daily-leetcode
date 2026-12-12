class Solution{
public:
    // The main intuition is that if the topological sort is possible ,do it 
    // else return false and it can only occur in the case of the graph having a cycle
    // So essentially the question is whether the directed graph has a cycle or not .
    void create_adj_list(vector<vector<int>> &arr,vector<vector<int>> &adj){
        for(auto it: arr){
            adj[it[0]].push_back(it[1]);
        }
    }

    bool dfs(int node,vector<vector<int>> &adj,vector<int> &vis,vector<int> &pathvis){
        vis[node]=1;
        pathvis[node]=1;
        for(auto neighbour:adj[node]){
            if(vis[neighbour]==0){
                if(dfs(neighbour,adj,vis,pathvis)) return true;
            }
            else{
                if(pathvis[neighbour]==1){
                    return true;
                }
            }
        }
        pathvis[node]=0;
        return false;
    }

    bool canFinish(int N, vector<vector<int>> arr) {
        if(arr.empty()) return true;
        vector<vector<int>> adj(N);
        create_adj_list(arr,adj);
        vector<int> vis(N,0);
        vector<int> pathvis(N,0);
        for(int i=0;i<N;i++){
            if(vis[i]==0){
                if(dfs(i,adj,vis,pathvis)){
                    return false;
                }
            }
        }
        return true;
    }
};