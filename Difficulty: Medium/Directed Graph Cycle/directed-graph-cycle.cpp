class Solution {
  public:
    bool detect_cycle(vector<vector<int>>& adj, vector<int>& visited, vector<int>& path, int node){
        visited[node] = 1;
        path[node] = 1;
        
        for(int i = 0; i<adj[node].size(); i++){
            if(visited[adj[node][i]] == 0){
                if(detect_cycle(adj, visited, path, adj[node][i])){
                    return true;
                }
            }
            
            if(path[adj[node][i]] == 1){
                return true;
            }
        }
        path[node] = 0;
        return false;
    }
    
    bool isCyclic(vector<vector<int>>& adj) {
        int v = adj.size();
        vector<int> path(v, 0);
        vector<int> visited(v, 0);
        
        for(int i = 0; i<v; i++){
            if(visited[i] == 0){
                if(detect_cycle(adj, visited, path, i)){
                    return true;
                }
            }
        }
        
        return false;
        
    }
};