class Solution {
public: 
    int binary(int i,vector<vector<int>> &job,int et){

        int l=i+1;
        int r=job.size()-1;
        int ans=job.size();

        while(l<=r){
            
            int mid=(l+r)/2;

            if(job[mid][0]>=et){
                ans=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }

        return ans;
    }
    int solve(int i,vector<vector<int>> &job,vector<int> &dp){
        if(i>=job.size()){
            return 0;
        }

        if(dp[i]!=-1) return dp[i];
        
        
        int next=binary(i,job,job[i][1]);

        int take=job[i][2]+solve(next,job,dp);
        int nottake=solve(i+1,job,dp);

        return dp[i] =max(take,nottake);
    }
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        
        int n=profit.size();
        vector<vector<int>> job;
        for(int i=0;i<n;i++){
            job.push_back({startTime[i],endTime[i],profit[i]});
        }

        sort(job.begin(),job.end());

        vector<int> dp(n+1,-1);
        return solve(0,job,dp);
    }
};