class Solution {
public:
    
    int solve(int i,int j,vector<vector<int>> &grid,int m,int n,vector<vector<int>>& dp){
       

       if(dp[i][j]!=-1) return dp[i][j];
        
        if(i==m-1 && j==n-1){
            return dp[i][j]=grid[i][j];
        }

        if(i==m-1){
            return dp[i][j]=grid[i][j]+solve(i,j+1,grid,m,n,dp);
        }

        if(j==n-1){
            return dp[i][j]=grid[i][j]+solve(i+1,j,grid,m,n,dp);
        }
        

        return dp[i][j]=min(grid[i][j]+solve(i+1,j,grid,m,n,dp),grid[i][j]+solve(i,j+1,grid,m,n,dp));
        


        
        
    }
    int minPathSum(vector<vector<int>>& grid) {
        
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return solve(0,0,grid,m,n,dp);
        
    }
};