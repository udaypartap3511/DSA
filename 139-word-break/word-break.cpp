class Solution {
public:
    bool binary(string s,vector<string> &wordDict){
        int l=0;
        int r=wordDict.size()-1;

        while(l<=r){
            int mid=(l+r)/2;

            if(wordDict[mid]==s){
                return true;
            }
            else if(s<wordDict[mid]){
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return false;
    }
    bool solve(int n,string s,vector<string> &wordDict,vector<int> &dp){
        if(n==0){
            return true;
        }
        
        if(dp[n]!=-1) return dp[n];

        for(int k=1;k<=n;k++){
            if(binary(s.substr(0,k),wordDict)){
                if(solve(n-k,s.substr(k,n-k),wordDict,dp))
                return dp[k]=true;
            }
        }

        return dp[n]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        
        int n=s.length();

        vector<int> dp(n+1,-1);

        sort(wordDict.begin(),wordDict.end());

        return solve(n,s,wordDict,dp);
    }
};