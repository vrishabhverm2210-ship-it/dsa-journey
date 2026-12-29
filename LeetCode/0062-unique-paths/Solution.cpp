class Solution {
public:
int fun1(int i,int j,int n,int m,vector<vector<int>>&dp){
    if(i==n-1&&j==m-1)return 1;
      if(dp[i][j]!=-1)return dp[i][j];
    if(i<0||i>=n||j<0||j>=m)return 0;
  
    return dp[i][j]=fun1(i+1,j,n,m,dp)+fun1(i,j+1,n,m,dp);
}
    int uniquePaths(int m, int n) {
         vector<vector<int>>dp(n+1);
         for(int i=0;i<=n;i++){
            vector<int>t(m+1,-1);
            dp[i]=t;
         }
        // return fun1(0,0,n,m,dp);

        // base case
        for(int i=0;i<m;i++){
            dp[n-1][i]=1;
        }
        for(int i=0;i<n;i++){
            dp[i][m-1]=1;
        }
        for(int i=n-2;i>=0;i--){
            for(int j=m-2;j>=0;j--){
                dp[i][j]=dp[i+1][j]+dp[i][j+1];
            }
        }
return dp[0][0];
    }
};