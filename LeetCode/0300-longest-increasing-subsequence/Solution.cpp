 class Solution {
public:
// int fun1(vector<int>& nums, int idx,int prev, vector<vector<int>>&dp){
//     // base case
//     if(idx==nums.size()){
//         return 0;
//     }
//     if(dp[idx][prev+1]!=-1)return dp[idx][prev+1];
//     if(prev==-1 || nums[prev]<nums[idx]){
//         // we have two choices
//         int c1=1+fun1(nums,idx+1,idx,dp); // included
//         int c2=fun1(nums,idx+1,prev,dp);
//       return dp[idx][prev+1]= max(c1,c2);
//     }
//     // strictly increasing nahi hai , so we have no choice move to the next index element
//    return dp[idx][prev+1]= fun1(nums,idx+1,prev,dp);
// }
   int lengthOfLIS(vector<int>& nums) {
    // //      int n=nums.size();
    // //     // make memoization vector
    // //     vector<vector<int>>dp(n+1);
    // //    for(int i=0;i<=n;i++){
    // //     vector<int>t(n+1,-1);
    // //     dp[i]=t;
    // //    }
    //     // return fun1(nums,0,-1,dp);

    //     // lets try memoization of this code
    // int n=nums.size();
    //     // make memoization vector
    //     vector<vector<int>>dp(n+1);
    //    for(int i=0;i<=n;i++){
    //     vector<int>t(n+1,-1);
    //     dp[i]=t;
    //    }

    //    // base case ddal do
    //    for(int i=0;i<=n;i++){
    //     dp[n][i]=0;
    //    }
    //    // now normal loops chalao
    //    for(int i=n-1;i>=0;i--){
    //     for(int j=0;j<=n;j++){
    //         if(nums[j]]<nums[i]){
    //             dp[i][j+1]=max(dp[i+1][j+1] , 1+dp[i+1][i]);
    //         }
    //         else{
    //             dp[i][j+1]=dp[i+1][j+1];
    //         }
    //     }
    //    }
    //    return dp[0][0];
    int n=nums.size();
    vector<int>res(n);
    
    for(int i=0;i<n;i++){
        res[i]=1;
        for(int j=i-1;j>=0;j--){
            if(nums[j]<nums[i]){
        res[i]=max(res[i],res[j]+1);
        }
    }
    }
    // now res mai se maximum nikal lo
    int maxi=INT_MIN;
    for(int i=0;i<res.size();i++){
        maxi=max(maxi,res[i]);
    }
    return maxi;
    }
};