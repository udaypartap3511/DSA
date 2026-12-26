class Solution {
public:
    int solve(int i,vector<int> &cuts,int j,vector<vector<int>> &dp){
        if(i>j){
            return 0;
        }

        if(dp[i][j]!=-1) return dp[i][j];
         
         int ans=INT_MAX;
        for(int ind=i;ind<=j;ind++){
             int temp=(cuts[j+1]-cuts[i-1])+solve(i,cuts,ind-1,dp)+solve(ind+1,cuts,j,dp);

             ans= min(temp,ans);
        }

        return dp[i][j]= ans;
    }
    int minCost(int n, vector<int>& cuts) {

        int c=cuts.size();
        cuts.insert(cuts.begin(),0);
        cuts.push_back(n);
        sort(cuts.begin(),cuts.end());

        vector<vector<int>> dp(c+1,vector<int>(c+1,-1));

        return solve(1,cuts,c,dp);
        
    }
};