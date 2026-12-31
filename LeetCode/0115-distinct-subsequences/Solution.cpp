class Solution {
public:
int fun1(string& s,string& t,int i,int j , vector<vector<int>>&dp){
      if(j==0){
        return 1;   //, because an empty target can be formed in one way
    }

    if(i==0){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
  
  if(  s[i-1] == t[j-1]){
          int c1=fun1(s,t,i-1,j-1,dp);
          int c2=fun1(s,t,i-1,j,dp);
          return dp[i][j]=c1+c2;
    }
    return dp[i][j]= fun1(s,t,i-1,j,dp);

}
    int numDistinct(string s, string t) {
        int n=s.size();
        int m=t.size();
         vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        return fun1(s,t,n,m,dp);
    }
};