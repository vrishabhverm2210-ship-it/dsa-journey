class Solution {
public:
int x[4]={-1,1,0,0};
int y[4]={0,0,-1,1};
bool isvalid(int i,int j,int n,int m){
    if(i<0 || i>=n|| j<0 || j>=m)return false;
    return true;
}
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int  n=mat.size();
        int m=mat[0].size();
        queue<pair<int,pair<int,int>>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    q.push({0,{i,j}});
                }
            }
        }

        // run a mutltisource bfs
        while(!q.empty()){
            int size=q.size();
            while(size--){
                pair<int,pair<int,int>>curr=q.front();
                q.pop();
                int node=curr.first;
                int i=curr.second.first;
                int j=curr.second.second;
                for(int k=0;k<4;k++){
                    int row=i+x[k];
                    int col=j+y[k];
                    if(isvalid(row,col,n,m) && mat[row][col]==1){
                        mat[row][col]=node+1;
                        q.push({node+1,{row,col}});
                        mat[row][col]=-1*mat[row][col];
                    }
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
              mat[i][j]=abs(mat[i][j]);
            }
        }
        return mat;
    }
};