class Solution {
public:
int x[4]={-1,1,0,0};
int y[4]={0,0,-1,1};
bool issafe(int row,int col,int n,int m){
    if(row<0 || col<0 || row >=n ||col>=m)return false;
    return true;
}
void dfs(vector<vector<int>>& image,int startcolor, int i, int j,int color){
       int n=image.size();
        int m=image[0].size();
    image[i][j]=color;
    for(int k=0;k<4;k++){
        int row=i+x[k];
        int col=j+y[k];
        if(issafe(row,col,n,m) && image[row][col]==startcolor){
          dfs(image,startcolor,row,col,color);
        }
    }
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>>  res;
        int start=image[sr][sc];
        // image[sr][sc]=color;
     
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         if(image[i][j]==start){

        //         }
        //     }
        // }
        if(start==color)return image;
        dfs(image,start,sr,sc,color);
return image;
    }
};