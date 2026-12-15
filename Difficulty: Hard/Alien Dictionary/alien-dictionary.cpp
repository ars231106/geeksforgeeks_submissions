class Solution {
  public:
    string findOrder(vector<string> &words) {
        string ans = "";
        unordered_set<char> hash_set;
        
        for(int i = 0; i<words.size(); i++){
            for(int j = 0; j<words[i].length(); j++){
                hash_set.insert(words[i][j]);
            }
        }
        
        vector<int> indegree(26, 0);
        vector<vector<int>> adj(26);
        
        for(int i = 0; i + 1 <words.size(); i++){
            string a = words[i];
            string b = words[i+1];
            
            int len = min(a.size(), b.size());
            bool found = false;
            
            for(int j = 0; j<len; j++){
                if(a[j] != b[j]){
                    
                    //a[i] - 'a' -> ASCII of and letter - ASCII of 'a' = letter position in the range of 0...26
                    adj[a[j] - 'a'].push_back(b[j] - 'a');
                    found = true;
                    break;
                }
            }
            
            if(!found && a.size() > b.size()){
                return "";
            }
        }
        
        for(int i = 0; i<adj.size(); i++){
            for(int j = 0; j<adj[i].size(); j++){
                indegree[adj[i][j]]++;
            }
        }
        
        queue<int> q;
        
        //(0 -> 26 == 'a' -> 'z' == ('a' + i = 97 + 0)-> ('z' + i = 123 + 0) )
        for(int i = 0; i<indegree.size(); i++){
            if(indegree[i] == 0 && hash_set.count('a' + i)){
                q.push(i);
            }
        }
        
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans += (char)('a' + node);
            
            for(int i = 0; i<adj[node].size(); i++){
                indegree[adj[node][i]]--;
                
                if(indegree[adj[node][i]] == 0){
                    q.push(adj[node][i]);
                }
            }
        }
        
        if(ans.size() == hash_set.size()){
            return ans;
        } 
        
        return "";
        
    }
};