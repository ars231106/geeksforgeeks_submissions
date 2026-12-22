class Solution {
  public:
    void dfs(vector<vector<int>>& adj, int node, vector<bool>& visited){
        visited[node] = 1;
        for(int i = 0; i<adj[node].size(); i++){
            if(visited[adj[node][i]] == 0){
                visited[adj[node][i]] == 1;
                dfs(adj, adj[node][i], visited);
            }
        }
        
    }
    
    int isEulerCircuit(vector<vector<int>>& adj) {
        int v = adj.size();
        
        vector<int> degree(v, 0);
        vector<bool> visited(v, 0);
        
        for(int i = 0; i<v; i++){
            degree[i] = adj[i].size(); 
        }
        
        for(int i = 0; i<v; i++){
            if(degree[i]){
                dfs(adj, i, visited);
                break;
            }
        }
        
        for(int i = 0; i<v; i++){
            if(!visited[i] && degree[i]){
                return 0;
            }
        }
        
        int odd = 0;
        for(int i = 0; i<v; i++){
            if(degree[i] % 2 == 1){
                odd++;
            }
        }
        
        if(odd == 0){
            return 2;
        }
        
        if(odd == 2){
            return 1;
        }
        
        return 0;
        
        
    }
};