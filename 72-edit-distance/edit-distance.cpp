class Solution {
public:
    int solve(string word1,string word2,int i,int j,vector<vector<int>> &dp){
        if(i<0){
            return j+1;
        }
        if(j<0){
            return i+1;
        }

        if(dp[i][j]!=-1) return dp[i][j];

        if(word1[i]==word2[j]) return dp[i][j]=solve(word1,word2,i-1,j-1,dp);

        return dp[i][j]= 1+min(solve(word1,word2,i-1,j,dp),min(solve(word1,word2,i,j-1,dp),solve(word1,word2,i-1,j-1,dp)));
    }
    int minDistance(string word1, string word2) {
        
        int n=word1.length();
        int m=word2.length();

        vector<vector<int>> dp(n+1,vector<int>(m+1,-1));


        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=m;j++){
        //         if(word1[i-1]==word2[j-1]){
        //             dp[i][j]=1+dp[i-1][j-1];
        //         }
        //         else{
        //             dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
        //         }
        //     }
        // }

        // return n-dp[n][m];

        return solve(word1,word2,n-1,m-1,dp);
        
    }
};