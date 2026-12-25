class Solution {
public:
    // bool solve(int i,vector<int> &nums,int sum,vector<vector<int>> &dp){

    //     if(sum==0){
    //         return dp[i][sum]=true;
    //     }

    //     if(i==nums.size()){
    //         return dp[i][sum]=false;
    //     }

    //     if(dp[i][sum]!=-1) return dp[i][sum];
    
    //     if(nums[i]<=sum){
    //         return dp[i][sum]=(solve(i+1,nums,sum-nums[i],dp) || solve(i+1,nums,sum,dp));
    //     }
    //     return dp[i][sum]= solve(i+1,nums,sum,dp);
    // }
    bool canPartition(vector<int>& nums) {
        
        int sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }


        if(sum%2!=0) return false;
        sum=sum/2;
        vector<vector<bool>> dp(n+1,vector<bool>(sum+1));
        
        for(int i=0;i<=n;i++){
            dp[i][0]=true;
        }
        for(int i=1;i<=sum;i++){
            dp[0][i]=false;
        }


        for(int i=1;i<=n;i++){
            for(int j=1;j<=sum;j++){
                if(nums[i-1]<=j){
                     dp[i][j]=dp[i-1][j-nums[i-1]] || dp[i-1][j];
                }
                else{
                    dp[i][j]=dp[i-1][j];
                }
            }
        }

        return dp[n][sum];
    }
};