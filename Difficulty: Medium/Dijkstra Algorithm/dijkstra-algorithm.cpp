class Solution {
  public:
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
        vector<bool> visited(adj.size(), 0);
        vector<int> distance(adj.size(), INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        
        distance[src] = 0;
        pq.push({0, src});
        
        while(!pq.empty()){
            int node = pq.top().second;
            int node_dist = pq.top().first;
            pq.pop();
        
            
            if(visited[node] == 1){
                continue;
            }
            
            visited[node] = 1;
             
            for(int k = 0; k<adj[node].size(); k++){
                int nbr = adj[node][k][0];
                int nbr_weight = adj[node][k][1];
                
                if(!visited[nbr] && distance[node] + nbr_weight < distance[nbr]){
                    distance[nbr] = distance[node] + nbr_weight;
                    pq.push({distance[nbr], nbr});
                }
            }
        }
        
        return distance;
        
    }
};