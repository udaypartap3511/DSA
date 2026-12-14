class Solution {
public:
    int cntinversepyr(vector<vector<int>> grid){
        int res=0;
        for(int i=1;i<grid.size();i++){
            for(int j=1;j<grid[0].size()-1;j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    res+=grid[i][j]-1;
                }
            }
        }

        return res;
    }
    int countPyramids(vector<vector<int>>& grid) {
        
        int cnt=0;

        cnt+=cntinversepyr(grid);
        reverse(grid.begin(),grid.end());
        cnt+=cntinversepyr(grid);

        return cnt;
    }
};