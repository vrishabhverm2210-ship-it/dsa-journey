class Solution {
public:
int x[4]={-1,1,0,0};
int y[4]={0,0,-1,1};
bool issafe(int row,int col,int n,int m){
    if(row <0 || row>=n || col<0||col>=m){
        return false;
    }
    return true;
}
void dfs(vector<vector<char>>& grid,int i,int j){
    grid[i][j]='2';
     int n=grid.size();
        int m=grid[0].size();
    for(int k=0;k<4;k++){
        int row=i+x[k];
        int col=j+y[k];
        if(issafe(row,col,n,m) && grid[row][col]=='1'){
            dfs(grid,row,col);
        }
    }

}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        // create the extra visited vector
        // vector<vector<char>>vis(n);
        // for(int i=0;i<n;i++){
        //     vector<char>t(m,'3');
        //     vis[i]=t;
        // }
        int island=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){
                    dfs(grid,i,j);
                    island++;
                }
            }
        }
        return island ;
    }
};