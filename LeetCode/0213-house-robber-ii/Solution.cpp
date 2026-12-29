class Solution {
public:

int fun1(vector<int>& nums,int idx,int n,  vector<vector<int>>&dp,int k){
    if(idx==n){
        return 0;
    }
    if(dp[idx][k]!=-1){
        return dp[idx][k];
    }
    if(k==0){
        int c1=fun1(nums,idx+1,n,dp,k);
        int c2=fun1(nums,idx+1,n,dp,1)+nums[idx];
        return dp[idx][k] = max(c1,c2);
    }
    return dp[idx][k] = fun1(nums,idx+1,n,dp,0);
}
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(2,-1));
if(n==1)return nums[0];
        int c1=fun1(nums,0,n-1,dp,0);
        vector<vector<int>>dp2(n+1,vector<int>(2,-1));
        int c2=fun1(nums,1,n,dp2,0);
        return max(c1,c2);
    }
};