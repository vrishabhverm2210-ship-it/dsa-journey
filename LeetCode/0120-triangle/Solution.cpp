class Solution {
public:
int fun1(vector<vector<int>>& triangle,int i,int j, vector<vector<int>>&dp){
    if(i==triangle.size()-1){
        return triangle[i][j];     // no more choices so return it

    }
    if(dp[i][j]!=INT_MAX)return dp[i][j];
    return dp[i][j]=triangle[i][j]+min(fun1(triangle,i+1,j ,dp) ,fun1(triangle,i+1,j+1,dp ) );
}
    int minimumTotal(vector<vector<int>>& triangle) {
        int n=triangle.size();

        vector<vector<int>>dp(n);
        for(int i=0;i<n;i++){
            vector<int>t(n,INT_MAX);
            dp[i]=t;
        }
        return fun1(triangle,0,0,dp);
    }
};