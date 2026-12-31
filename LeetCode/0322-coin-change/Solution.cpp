class Solution {
public:
    int fun1(vector<int>& arr, int amount, int i,
             vector<vector<int>>& dp) {

        if (i == 0) {
            if (amount == 0) return 0;
            return 1e9;
        }

        if (dp[i][amount] != -1)
            return dp[i][amount];

        if (arr[i-1] > amount) {
            return dp[i][amount] = fun1(arr, amount, i-1, dp);
        }

        int c1 = 1 + fun1(arr, amount-arr[i-1], i, dp);
        int c2 = fun1(arr, amount, i-1, dp);

        return dp[i][amount] = min(c1, c2);
    }

    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();

        vector<vector<int>> dp(n+1, vector<int>(amount+1, -1));

        int ans = fun1(coins, amount, n, dp);

        return ans >= 1e9 ? -1 : ans;
    }
};