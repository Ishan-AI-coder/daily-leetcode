class Solution {
public:
    
        void create_adj_list(vector<vector<int>> &arr,vector<vector<int>> &adj){
        for(auto it: arr){
            adj[it[1]].push_back(it[0]);
        }
    }

    void bfs(vector<vector<int>> &adj,vector<int> &topoSorttraversal){
        int N=adj.size();
        vector<int> indegree(N);
        for(auto it :adj){
            for(int it1 :it){
                indegree[it1]++;
            }
        }
        queue<int> Q;
        for(int i=0;i<N;i++){
            if(indegree[i]==0){
                Q.push(i);
            }
        }
        while(!Q.empty()){
            auto it=Q.front();
            Q.pop();
            topoSorttraversal.push_back(it);
            for(auto neighbour:adj[it]){
                indegree[neighbour]--;
                if(indegree[neighbour]==0){
                    Q.push(neighbour);
                }
            }
        }
        

    }
    vector<int> findOrder(int N, vector<vector<int>> &arr) {
        if(arr.empty()) {
            vector<int> ans;
            for(int i=0;i<N;i++){
                ans.push_back(i);
            }
            return ans;
        }
        vector<vector<int>> adj(N);
        create_adj_list(arr,adj);
        vector<int> topoSorttraversal;
        bfs(adj,topoSorttraversal);
        if(topoSorttraversal.size()==N) return topoSorttraversal;
        return {};
    }
};
