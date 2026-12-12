class Solution {
public:

    
    int solve(vector<int> &nums,int ind,int prev_ind,vector<vector<int>> &dp){

        if(ind==nums.size()){
            return dp[ind][prev_ind+1]=0;
        }
        if(dp[ind][prev_ind+1]!=-1) return dp[ind][prev_ind+1];

        int len=solve(nums,ind+1,prev_ind,dp);

        if(prev_ind==-1 || nums[ind]>nums[prev_ind]){
            len=max(len,1+solve(nums,ind+1,ind,dp));
        }

        return dp[ind][prev_ind+1]=len;
    
    }
    int lengthOfLIS(vector<int>& nums) {
 
        int n=nums.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        
        return solve(nums,0,-1,dp);
        
    }
};