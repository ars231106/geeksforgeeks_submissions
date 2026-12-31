class Solution {
  public:
    int sum_find(vector<int> &dp, vector<int> &arr, int i){
        if(i == 0){
            return arr[i];
        }
        
        if(i < 0){
            return 0;
        }
        
        if(dp[i] != -1){
            return dp[i];
        }
        
        int take = arr[i] + sum_find(dp, arr, i - 2);
        int not_take = 0 + sum_find(dp, arr, i - 1);
        
        return dp[i] = max(take, not_take);
    }
    
    int findMaxSum(vector<int> &arr) {
        int n = arr.size();
        vector<int> dp(n, -1);
        
        return sum_find(dp, arr, n - 1);
    }
};