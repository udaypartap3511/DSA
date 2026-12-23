class Solution {
public:
    long long appealSum(string s) {

        long long result=0;
        unordered_map<char,int> mp;

        int n=s.length();

        for(int i=0;i<n;i++){
            
            if(mp.find(s[i])!=mp.end()){
                result+=1LL*(i-mp[s[i]])*(n-i);
            }
            else{
                result+=1LL*(i+1)*(n-i);
            }

            mp[s[i]]=i;
        }

        return result;
        
    }
};