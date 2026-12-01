class Solution {
public:
    int fun1(vector<int>& nums, int idx, int prev,
             vector<vector<int>>& dp,
             vector<vector<int>>& cnt) {

        if (idx == nums.size()) return 0;

        if (dp[idx][prev + 1] != -1)
            return dp[idx][prev + 1];

        // Not Take
        int c1 = fun1(nums, idx + 1, prev, dp, cnt);
        int ways1 = cnt[idx + 1][prev + 1];

        // Take
        int c2 = -1, ways2 = 0;

        if (prev == -1 || nums[prev] < nums[idx]) {
            c2 = 1 + fun1(nums, idx + 1, idx, dp, cnt);
            ways2 = cnt[idx + 1][idx + 1];
        }

        // Compare lengths
        if (c1 > c2) {
            cnt[idx][prev + 1] = ways1;
            return dp[idx][prev + 1] = c1;
        }
        else if (c2 > c1) {
            cnt[idx][prev + 1] = ways2;
            return dp[idx][prev + 1] = c2;
        }
        else {
            cnt[idx][prev + 1] = ways1 + ways2;
            return dp[idx][prev + 1] = c1;
        }
    }

    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        vector<vector<int>> cnt(n + 1, vector<int>(n + 1, 1));

        fun1(nums, 0, -1, dp, cnt);

        return cnt[0][0];
    }
};