class Solution {
public:
    int solve(int i,vector<int> &coins,int amount,vector<vector<int>>& dp){

        if(i==coins.size()-1){
           if(amount%coins[i]==0) return amount/coins[i];
           else{
            return 1e9;
           }
        }

        if(amount==0){
            return 0;
        }

        if(dp[i][amount]!=-1) return dp[i][amount];
        
        int take=INT_MAX;
        int nottake=solve(i+1,coins,amount,dp);
        if(coins[i]<=amount){
            take=1+solve(i,coins,amount-coins[i],dp);
        }
       
           return dp[i][amount]=min(take,nottake);
    }
    int coinChange(vector<int>& coins, int amount) {
        
        int n=coins.size();

        vector<vector<int>> dp(n,vector<int>(amount+1,-1));

        int ans=solve(0,coins,amount,dp);

        if(ans==1e9)
        {
            return -1;
        }
        return ans;
    }
};