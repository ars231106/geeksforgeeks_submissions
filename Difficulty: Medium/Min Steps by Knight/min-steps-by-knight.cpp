class Solution {
  public:
  
    bool isvalid(int new_row, int new_col, int n){
        return new_row >= 0 && new_col >= 0 && new_row < n && new_col < n;
    }
    
    int minStepToReachTarget(vector<int>& knightPos, vector<int>& targetPos, int n) {
        knightPos[0]--;
        knightPos[1]--;
        targetPos[0]--;
        targetPos[1]--;
        
        if(knightPos[0] == targetPos[0] && knightPos[1] == targetPos[1]){
            return 0;
        }
        
        vector<vector<bool>> board(n, vector<bool>(n,0));
        queue<pair<int,int>> q;
        
        q.push({knightPos[0], knightPos[1]});
        board[knightPos[0]][knightPos[1]] = 1;
        
        int moves = 0;
        
        int rd[8] = {-1, 1, -1, 1, 2, 2, -2, -2};
        int cd[8] = {2, 2, -2, -2, -1, 1, -1, 1};
        
        while(!q.empty()){
            int size = q.size();
            while(size--){
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                
                for(int i = 0; i<8; i++){
                    int new_row = row + rd[i];
                    int new_col = col + cd[i];
                    
                    if(isvalid(new_row, new_col, n) && !board[new_row][new_col]){
                        if(new_row == targetPos[0] && new_col == targetPos[1]){
                            return moves + 1;
                        }
                        
                        board[new_row][new_col] = 1;
                        q.push({new_row, new_col});
                    }
                }
                
            }
            
            moves++;
        }
        
        return -1;
    }
};