class Solution {
public:
    long long solve(vector<int> &prenums,vector<int> &precost,int k,int l,vector<long long> &dp){
        int n=prenums.size();

        if(l>=n){
            return 0;
        }
        if(dp[l]!=-1){
            return dp[l];
        }

        long long result=LLONG_MAX;

        for(int r=l;r<n;r++){
            long long subarrcost=precost[r];
            if(l>0){
                subarrcost-=precost[l-1];
            }
            long long subarrnums=(prenums[r]*subarrcost)+(k*(precost[n-1]-(l==0?0:precost[l-1])));
            
            result=min(result,subarrnums+solve(prenums,precost,k,r+1,dp));
        }

        return dp[l]=result;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        
        int n=nums.size();
        vector<int> prenums(n,nums[0]);
        vector<int> precost(n,cost[0]);
        

        for(int i=1;i<n;i++){
            prenums[i]=prenums[i-1]+nums[i];
            precost[i]=precost[i-1]+cost[i];
        }

        vector<long long> dp(n+1,-1);

        return solve(prenums,precost,k,0,dp);
    }
};