class Solution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
         
       
    int n=str1.size();
        int m=str2.size();
        // make the dp vector
        vector<vector<int>>dp(n+1);
        for(int i=0;i<=n;i++){
            vector<int>t(m+1);
            dp[i]=t;
        }
        
        // now intialise the vector 0th row and 0th col , according to the base case
        for(int i=0;i<=n;i++){
            dp[i][0]=0;
        }
        for(int i=0;i<=m;i++){
            dp[0][i]=0;
        }
        // now run a nested loop for filling the remaining spots of array
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(str1[i-1]==str2[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                }
                else{
                    dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
      string res="";
      int i=n;
      int j=m;
      while(i>0 && j>0){
        if(str1[i-1] == str2[j-1]){
            res.push_back(str1[i-1]);
            i--;
            j--;
        }
        else {
            if(dp[i-1][j]>dp[i][j-1]){
            res.push_back(str1[i-1]);
            i--;
        }
        else{
            res.push_back(str2[j-1]);
            j--;
        }
        }
      }
      while(i>0){
        res.push_back(str1[i-1]);
        i--;
        
      }
      while(j>0){
        res.push_back(str2[j-1]);
        j--;
     
      }
        reverse(res.begin(), res.end());
      return res;
    }
};