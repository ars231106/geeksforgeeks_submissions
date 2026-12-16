class Solution {
  public:
    void dfs(vector<bool>& visited, vector<vector<pair<int,int>>>& adj, int node, stack<int>& st){
        visited[node] = 1;
        for(int i = 0; i<adj[node].size(); i++){
            int nbr = adj[node][i].first;
            if(!visited[nbr]){
                visited[nbr] = 1;
                dfs(visited, adj, nbr, st);
            }
        }
        
        st.push(node);
    }
    
    vector<int> shortestPath(int V, vector<vector<int>>& edges) {
        vector<vector<pair<int,int>>> adj(V);
        
        for(int i = 0; i<edges.size(); i++){
            adj[edges[i][0]].push_back({edges[i][1], edges[i][2]});
        }
        
        vector<bool> visited(V,0);
        stack<int> st;
        
        dfs(visited, adj, 0, st);
        
        vector<int> distance(V, INT_MAX);
        distance[0] = 0;
        
        while(!st.empty()){
            int node = st.top();
            st.pop();
            
            for(int i = 0; i<adj[node].size(); i++){
                int nbr = adj[node][i].first;
                int nbr_weight = adj[node][i].second;
                distance[nbr] = min(distance[nbr], distance[node] + nbr_weight);
            }
        }
        
        for(int i = 0; i<distance.size(); i++){
            if(distance[i] == INT_MAX){
                distance[i] = -1;
            }
        }
        
        return distance;
        
    }
};
