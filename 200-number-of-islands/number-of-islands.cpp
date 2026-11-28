class Solution {
public:
    void dfs(vector<vector<char>> &grid,vector<vector<bool>> &vis,int i,int j,int n,int m){

        if(i<0 || j<0 || i>=n || j>=m){
            return;
        }

        if(grid[i][j]=='0'){
            return;
        }

        if(vis[i][j]){
            return;
        }

        vis[i][j]=true;


        dfs(grid,vis,i+1,j,n,m);
        dfs(grid,vis,i,j-1,n,m);
        dfs(grid,vis,i,j+1,n,m);
        dfs(grid,vis,i-1,j,n,m);


    }
    int numIslands(vector<vector<char>>& grid) {
        

        int cnt=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>> vis(n+1,vector<bool>(m+1,false));

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    cnt++;
                    dfs(grid,vis,i,j,n,m);
                }
            }
        }

        return cnt;
    }
};