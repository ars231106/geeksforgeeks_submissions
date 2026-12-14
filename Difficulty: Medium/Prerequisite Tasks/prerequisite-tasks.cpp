class Solution {
  public:
    bool prerequisiteTasks(int n, vector<vector<int>>& pre) {
        int v = pre.size();
        queue<int> q;
        vector<int> indegree(n, 0);
        vector<int> ans;
        
        vector<vector<int>> adj(n);
        
        for(int i = 0; i<v; i++){
            adj[pre[i][1]].push_back(pre[i][0]);
        }
        
        for(int i = 0; i<adj.size(); i++){
            for(int j = 0; j<adj[i].size(); j++){
                indegree[adj[i][j]] += 1;
            }
        }
        
        for(int i = 0; i<indegree.size(); i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);
            
            for(int i = 0; i<adj[node].size(); i++){
                indegree[adj[node][i]] -= 1;
                
                if(indegree[adj[node][i]] == 0){
                    q.push(adj[node][i]);
                }
            }
        }
        
        int count = ans.size();
        
        if(n == count){
            return true;
        }
        
        else{
            return false;
        }
    }
};