class Solution {
public:
    int minimizeCost(int k, vector<int>& arr) {
        int n = arr.size();
        vector<int> dp(n, -1);

        dp[0] = 0;

        for (int i = 1; i < n; i++) {
            int min_steps = INT_MAX;

            for (int j = 1; j <= k; j++) {
                if (i - j >= 0) {
                    int jump = dp[i - j] + abs(arr[i] - arr[i - j]);
                    min_steps = min(min_steps, jump);
                }
            }

            dp[i] = min_steps;
        }

        return dp[n - 1];
    }
};
