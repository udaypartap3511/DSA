class Solution {
public:
    void solve(vector<vector<int>> & land,int i,int j,pair<int,int> &pq){
        if(i<0 || j<0 || i>=land.size() || j>=land[0].size()){
            return;
        }
        if(land[i][j]==0){
            return;
        }

        if(land[i][j]==1){
            land[i][j]=0;
            pq=max(pq,{i,j});
        }

        solve(land,i+1,j,pq);
        solve(land,i,j-1,pq);
        solve(land,i,j+1,pq);
        solve(land,i-1,j,pq);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        

        vector<vector<int>> ans;

        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[0].size();j++){
                if(land[i][j]==1){
                    int r1=i;
                    int c1=j;
                    pair<int,int> pq;
                    pq={i,j};
                    solve(land,i,j,pq);
                    int r2=pq.first;
                    int c2=pq.second;
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }

        return ans;
    }
};