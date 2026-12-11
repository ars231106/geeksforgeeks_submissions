class Solution {
  public:
  /*dfs approach
  
    void dfs(vector<vector<int>>& adj, stack<int>& st, int node, vector<int>& visited){
                 
        visited[node] = 1;
        for(int i = 0; i<adj[node].size(); i++){
            if(visited[adj[node][i]] == 0){
                visited[adj[node][i]] == 1;
                dfs(adj, st, adj[node][i], visited);
            }
        }
        
        st.push(node);
    }
    */
    
    vector<int> topoSort(vector<vector<int>>& adj) {
        int v = adj.size();
        vector<int> ans;
        
        /*
        stack<int> st;
        vector<int> ans;
        
        
        for(int i = 0; i<v; i++){
            if(visited[i] == 0)
            dfs(adj, st, i, visited);
        }
        
        
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        
        return ans;
    }
    */
     
     //kahn's algorithm (bfs sorting)
     
        vector<int> indegree(v, 0);
        for(int i = 0; i<v; i++){
            for(int j = 0; j<adj[i].size(); j++){
                indegree[adj[i][j]] += 1; 
            }
        }
        
        queue<int> q;
        for(int i = 0; i<indegree.size(); i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
            
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);
            
            for(int j = 0; j<adj[node].size(); j++){
                indegree[adj[node][j]] -= 1;
                
                if(indegree[adj[node][j]] == 0){
                    q.push(adj[node][j]);
                }
            }
        }
        
        return ans;
    
    }
    
};