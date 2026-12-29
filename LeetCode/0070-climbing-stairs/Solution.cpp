class Solution {
public:
int fun1(int idx,int n,vector<int>&dp){
    if(idx==n)return 1;
    if(idx>n)return 0;
    if(dp[idx]!=-1)return dp[idx];
    return dp[idx]=fun1(idx+1,n,dp)+fun1(idx+2,n,dp);
}
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        return fun1(0,n,dp);
    }
};