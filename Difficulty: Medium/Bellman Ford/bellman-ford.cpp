class Solution {
  public:
    vector<int> bellmanFord(int V, vector<vector<int>>& edges, int src) {
        vector<int> distance(V, 1e8);
        distance[src] = 0;
        
        for(int i = 0; i<V-1; i++){
            bool flag = 0; 
            
            for(int j = 0; j<edges.size(); j++){
                int node = edges[j][0];
                int weight = edges[j][2];
                int nbr = edges[j][1];
                
                if(distance[node] == 1e8){
                    continue;
                }
            
                if(distance[node] + weight < distance[nbr]){
                    flag = 1;
                    distance[nbr] = distance[node] + weight;
                }
            }
            
            if(!flag){
                return distance;
            }
        }
        
        
        for(int i = 0; i<edges.size(); i++){
            int node = edges[i][0];
            int weight = edges[i][2];
            int nbr = edges[i][1];
            
            if(distance[node] + weight < distance[nbr]){
                return {-1};
            }
        }
        
        return distance;
    }
};
