class Solution {
  public:
    int orangesRot(vector<vector<int>>& mat) {
        int timer = 0;
        queue<pair<int, int>> q;
        for(int i = 0; i<mat.size(); i++){
            for(int j = 0; j<mat[i].size(); j++){
                if(mat[i][j] == 2)
                q.push({i,j});
            }
        }
        
        while(!q.empty()){
            int size = q.size();
            while(size){
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                
                if(r - 1 >= 0 && mat[r - 1][c] == 1){
                    mat[r-1][c] = 2;
                    q.push({r-1, c});
                }
                
                if(r + 1 < mat.size() && mat[r+1][c] == 1){
                    mat[r+1][c] = 2;
                    q.push({r + 1, c});
                }
                
                if(c - 1 >= 0 && mat[r][c-1] == 1){
                    mat[r][c-1] = 2;
                    q.push({r, c - 1});
                }
                
                if(c + 1 < mat[0].size() &&  mat[r][c + 1] == 1){
                    mat[r][c+1] = 2;
                    q.push({r, c + 1});
            }
            
            size--;
        }
        
        timer++;
    }
    
    for(int i = 0; i<mat.size(); i++){
        for(int j = 0; j<mat[i].size(); j++){
            if(mat[i][j] == 1){
                return -1;
            }
        }
    }
    
    return max(0, timer - 1);
        
    }
    
};