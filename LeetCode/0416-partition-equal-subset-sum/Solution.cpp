class Solution {
public:
bool fun1(vector<int>&nums,int target,int idx,vector<vector<int>>&dp){
    if(idx==0){
        if(target==nums[0])return true;
        return false;
    }
    if(dp[idx][target]!=-1)return dp[idx][target];
    if(nums[idx]>target){
        return dp[idx][target]=fun1(nums,target,idx-1,dp);
    }
    bool c1=fun1(nums,target-nums[idx],idx-1,dp);
    bool c2=fun1(nums,target,idx-1,dp);
    return  dp[idx][target]=c1||c2;
}
    bool canPartition(vector<int>& nums) {
        int sum=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        if(sum%2==1)return false;
        vector<vector<int>>dp(n+1,vector<int>((sum/2)+1,-1));
        return fun1(nums,sum/2,n-1,dp);
    }
};