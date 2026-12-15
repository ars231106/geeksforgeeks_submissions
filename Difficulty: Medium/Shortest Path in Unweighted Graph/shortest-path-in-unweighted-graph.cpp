class Solution {
  public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        vector<int> distance(adj.size(), -1);
        vector<bool> visited(adj.size(), 0);
        
        queue<int> q;
        q.push(src);
        visited[src] = 1;
        distance[src] = 0;
        
        while(!q.empty()){
            int node = q.front();
            q.pop();
            
            for(int i = 0; i<adj[node].size(); i++){
                if(!visited[adj[node][i]]){
                    visited[adj[node][i]] = 1;
                    distance[adj[node][i]] = distance[node] + 1;
                    
                    q.push(adj[node][i]);
                }
            }
        }
        
        return distance[dest];
    }
};
