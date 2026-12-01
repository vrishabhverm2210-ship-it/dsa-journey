class Solution {
public:
int fun1(vector<int>& nums,int idx,int n,int flag,vector<vector<int>>&dp){
     if(n==idx)return 0;
if(dp[idx][flag]!=-1){
    return dp[idx][flag];
}
     if(flag==0){
        return dp[idx][flag]=fun1(nums,idx+1,n,1,dp);
     }
     int c1=nums[idx]+fun1(nums,idx+1,n,0,dp);
     int c2=fun1(nums,idx+1,n,1,dp);
     return dp[idx][flag]=max(c1,c2);
}
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return nums[0];
        vector<vector<int>>dp1(n,vector<int>(2,-1));
         vector<vector<int>>dp2(n,vector<int>(2,-1));
        
        int c1=fun1(nums,0,n-1,1,dp1);
        int c2=fun1(nums,1,n,1,dp2);
        return max(c1,c2);

    }
};