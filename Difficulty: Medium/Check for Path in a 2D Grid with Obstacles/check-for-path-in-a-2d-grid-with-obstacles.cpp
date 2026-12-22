class Solution {
  public:
    bool isvalid(int i, int j, int n){
      return i >= 0 && j >= 0 && i < n && j < n;
    }
    
    bool isPathPossible(vector<vector<int>> &mat) {
      vector<vector<bool>> visited(mat.size(), vector<bool>(mat.size(), 0));
      queue<pair<int, int>> q;

      int rd[4] = {1, -1, 0, 0};
      int cd[4] = {0, 0, 1, -1};

      bool found = false;
      for (int i = 0; i < mat.size(); i++) {
        for (int j = 0; j < mat[i].size(); j++) {
          if (mat[i][j] == 1) {
            found = true;
            q.push({i, j});
            visited[i][j] = 1;
            break;
          }

          if (found) {
            break;
          }
        }
      }

      while (!q.empty()) {
        int row = q.front().first;
        int col = q.front().second;
        q.pop();

        for (int i = 0; i < 4; i++) {
          int new_row = row + rd[i];
          int new_col = col + cd[i];

          if (isvalid(new_row, new_col, mat.size()) &&
              (mat[new_row][new_col] == 3 || mat[new_row][new_col] == 2) &&
              !visited[new_row][new_col]){
            if (mat[new_row][new_col] == 2) {
              return true;
            }

            visited[new_row][new_col] = 1;
            q.push({new_row, new_col});
          }
        }
      }

      return false;
    }
};