class Solution {
public:
int fun1(vector<int>& prices, int fee,vector<vector<int>>&dp ,int idx,int n,int k){
   if(idx>=n)return 0;
  
    if(dp[idx][k]!=-1)return dp[idx][k];
    if(k==2){
        int c1=fun1(prices,fee,dp,idx+1,n,k-1)-prices[idx]-fee;
        int c2=fun1(prices,fee,dp,idx+1,n,k);
        return  dp[idx][k] = max(c1,c2);
    }
else{
     int c1=fun1(prices,fee,dp,idx+1,n,k+1)+prices[idx];
        int c2=fun1(prices,fee,dp,idx+1,n,k);
        return  dp[idx][k] = max(c1,c2);
}
}
    int maxProfit(vector<int>& prices, int fee) {
        int n=prices.size();
        vector<vector<int>>dp(n+1,vector<int>(3,-1));
        return fun1(prices,fee,dp,0,n,2);
    }
};