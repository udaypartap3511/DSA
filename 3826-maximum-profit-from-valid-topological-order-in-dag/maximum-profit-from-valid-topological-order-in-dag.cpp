class Solution {
public:
    int solve(int mask,int n,vector<int>& score,
              vector<int>& pre,vector<int>& dp){

        if(mask==(1<<n)-1){
            return 0;
        }

        if(dp[mask]!=-1){
            return dp[mask];
        }

        int pos=__builtin_popcount(mask)+1;

        int maxi=0;

        for(int i=0;i<n;i++){

            // Check if node is already selected
            if(mask & (1<<i)){
                continue;
            }

            // Check if all prerequisites are selected
            if((mask & pre[i])==pre[i]){

                int temp=pos*score[i]
                         +solve(mask|(1<<i),n,
                                score,pre,dp);

                maxi=max(maxi,temp);
            }
        }

        return dp[mask]=maxi;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score){

        vector<int> pre(n,0);

        for(auto &e:edges){
            pre[e[1]] |= (1<<e[0]);
        }

        vector<int> dp(1<<n,-1);

        return solve(0,n,score,pre,dp);
    }
};