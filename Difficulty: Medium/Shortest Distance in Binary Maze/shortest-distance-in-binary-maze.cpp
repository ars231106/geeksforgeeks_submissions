class Solution {
  public:
    int shortestPath(vector<vector<int>> &mat, vector<int> &src, vector<int> &dest) {
        if(mat[src[0]][src[1]] == 0) return -1;
        vector<vector<int>> distance(mat.size(), vector<int> (mat[0].size(), INT_MAX));
        vector<vector<bool>> visited(mat.size(), vector<bool> (mat[0].size(), 0));
        
        queue<vector<int>> q;
        q.push(src);
        visited[src[0]][src[1]] = 1;
        distance[src[0]][src[1]] = 0;
        
        while(!q.empty()){
            vector<int> node = q.front();
            q.pop();
            
            int r = node[0];
            int c = node[1];
            
            if(r - 1 >= 0 && mat[r-1][c] == 1 && !visited[r-1][c]){
                visited[r-1][c] = 1;
                distance[r-1][c] = distance[r][c] + 1;
                q.push({r-1, c});
            }
            
            if(r + 1 < mat.size() && mat[r+1][c] == 1 && !visited[r+1][c]){
                visited[r+1][c] = 1;
                distance[r+1][c] = distance[r][c] + 1;
                q.push({r+1, c});
            }
            
            if(c - 1 >= 0 && mat[r][c-1] == 1 && !visited[r][c-1]){
                visited[r][c-1] = 1;
                distance[r][c-1] = distance[r][c] + 1;
                q.push({r, c-1});
            }
            
            if(c + 1 < mat[0].size() && mat[r][c+1] == 1 && !visited[r][c+1]){
                visited[r][c+1] = 1;
                distance[r][c+1] = distance[r][c] + 1;
                q.push({r, c + 1});
            }
        }
        
        if(distance[dest[0]][dest[1]] == INT_MAX){
            return -1;
        }
        
        return distance[dest[0]][dest[1]];
        
    }
};
