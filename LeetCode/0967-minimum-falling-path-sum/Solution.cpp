// class Solution {
// public:
// fun1(matrix,n,i,j ){
//      /// if j==n-1 return idx pe vluie
// // out of matrix coidnition

//           int c1=fun( i+1,j);
//           int c2=fun1(i+1,j+1);
//           int c3= fun1(i+1,j-1)
//           return mini;
// }
//     int minFallingPathSum(vector<vector<int>>& matrix) {
//           // 
//           int c1= 0;
//           int c2=1;
//           int c3=2;
//           int cn= n-1;

//           min( mini, fun1) fun1()
//           return mini;
//     }
// };


// class Solution {
// public:
//     int fun1(vector<vector<int>>& matrix, int i, int j, int n) {

//         // Out of bounds
//         if (j < 0 || j >= n) return INT_MAX;

//         // Reached the last row
//         if (i == n - 1) return matrix[i][j];

//         int c1 = fun1(matrix, i + 1, j, n);
//         int c2 = fun1(matrix, i + 1, j + 1, n);
//         int c3 = fun1(matrix, i + 1, j - 1, n);

//         return matrix[i][j] + min({c1, c2, c3});
//     }

//     int minFallingPathSum(vector<vector<int>>& matrix) {
//         int n = matrix.size();

//         int mini = INT_MAX;

//         for (int j = 0; j < n; j++) {
//             mini = min(mini, fun1(matrix, 0, j, n));
//         }

//         return mini;
//     }
// };


class Solution {
public:
    int fun1(vector<vector<int>>& matrix, int i, int j,
             int n, vector<vector<int>>& dp) {

        if (j < 0 || j >= n) return INT_MAX;

        if (i == n - 1) return matrix[i][j];

        if (dp[i][j] != 1e9) return dp[i][j];

        int c1 = fun1(matrix, i + 1, j, n, dp);
        int c2 = fun1(matrix, i + 1, j + 1, n, dp);
        int c3 = fun1(matrix, i + 1, j - 1, n, dp);

        return dp[i][j] = matrix[i][j] + min({c1, c2, c3});
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();

        vector<vector<int>> dp(n, vector<int>(n, 1e9));

        int mini = INT_MAX;

        for (int j = 0; j < n; j++) {
            mini = min(mini, fun1(matrix, 0, j, n, dp));
        }

        return mini;
    }
};
