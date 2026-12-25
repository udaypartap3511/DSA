class Solution {
public:
    bool solve(int i,vector<int> &nums,int sum,vector<vector<int>> &dp){

        if(sum==0){
            return dp[i][sum]=true;
        }

        if(i==nums.size()){
            return dp[i][sum]=false;
        }

        if(dp[i][sum]!=-1) return dp[i][sum];
    
        if(nums[i]<=sum){
            return dp[i][sum]=(solve(i+1,nums,sum-nums[i],dp) || solve(i+1,nums,sum,dp));
        }
        return dp[i][sum]= solve(i+1,nums,sum,dp);
    }
    bool canPartition(vector<int>& nums) {
        
        int sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }


        if(sum%2!=0) return false;
        int t=sum/2;
        vector<vector<int>> dp(n+1,vector<int>(t+1,-1));
        return solve(0,nums,t,dp);
    }
};