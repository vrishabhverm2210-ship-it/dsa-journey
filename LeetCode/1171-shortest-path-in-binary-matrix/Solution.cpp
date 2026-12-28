class Solution {
public:
int x[8] = {-1,-1,-1,0,0,1,1,1};
    int y[8] = {-1,0,1,-1,1,-1,0,1};

    bool isValid(int row, int col, int n) {
        return row >= 0 && row < n && col >= 0 && col < n;
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        if(grid[0][0]==1)return -1;
        if(grid[n-1][m-1]==1)return -1;

        queue<pair<int,int>>q;
        q.push({0,0});
        grid[0][0]=1;
        int dist=1;
        while(!q.empty()){
            int size=q.size();
            while(size--){
                pair<int,int>curr=q.front();
                q.pop();
                int i=curr.first;
                int j=curr.second;
                if(i==n-1&&j==m-1)return dist;
                  for(int k=0;k<8;k++){
                    int row=i+x[k];
                    int col=j+y[k];
                    
                    if(isValid(row,col,n) && grid[row][col]==0){
                            grid[row][col] = 1; // mark visited
                        q.push({row, col});
                    }
                }

            
            }
            dist++;
        }
return -1;
    }
};