class Solution {
  public:
    void dfs(vector<vector<int>>& adj, vector<bool>& visited, int node){
        visited[node] = 1;
        for(int i = 0; i<adj[node].size(); i++){
            if(!visited[adj[node][i]]){
                visited[adj[node][i]] = 1;
                dfs(adj, visited, adj[node][i]);
            }       
        }
    }
    
    bool isCircle(vector<string> &arr) {
        vector<vector<int>> adj(26);
        vector<int> indegree(26, 0), outdegree(26,0);
        vector<bool> visited(26, 0);
        
        for(int i = 0; i<arr.size(); i++){
            adj[arr[i][0] - 'a'].push_back(arr[i][arr[i].size() - 1] - 'a');
            outdegree[arr[i][0] - 'a']++;
            indegree[arr[i][arr[i].size() - 1] - 'a']++;
        }
        
        for(int i = 0; i<26; i++){
            if(indegree[i] != outdegree[i]){
                return false;
            }
        }
        
        int start_node = arr[0][0] - 'a';
        dfs(adj, visited, start_node);
        
        for(int i = 0; i<26; i++){
            if(outdegree[i] > 0 && !visited[i]){
                return false;
            }
        }
        
        return true;
    }
};