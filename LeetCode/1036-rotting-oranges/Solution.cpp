class Solution {
public:
int x[4]={-1,1,0,0};
int y[4]={0,0,-1,1};

bool isvalid(int row,int col,int n,int m ){
    if(row >=0 && row<n && col >=0 && col<m){
        return true;
    }
    return false;
}
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int fresh=0;
        queue<pair<int,pair<int,int>>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1)fresh++;
                if(grid[i][j]==2){
                    q.push({grid[i][j],{i,j}});
                    grid[i][j]=-1;
            }
        }
        }
int count=0;
while(!q.empty()&&fresh>0){
    int size=q.size();
    count++;
    while(size--){
        pair<int,pair<int,int>>curr=q.front();
        q.pop();
        int node=curr.first;
        int i=curr.second.first;
        int j=curr.second.second;
        for(int k=0;k<4;k++){
            int row=i+x[k];
            int col=j+y[k];
            if(isvalid(row,col,n,m)&&grid[row][col]==1){
                q.push({grid[row][col],{row,col}});
                fresh--;;
                grid[row][col]=-1;
            }
        }
    }
}
if(fresh>0)return -1;
return count;
    }
};