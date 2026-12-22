class Solution {
public:
    int minDeletion(string s, int k) {
        


        vector<int> v(26,0);

        for(int i=0;i<s.length();i++){

            v[s[i]-'a']++;
        }
        
        sort(v.begin(),v.end(),greater<int>());
        
        int cnt=0;
        
        for(int i=k;i<26;i++){
            cnt+=v[i];
        }
        

        return cnt;
    }
};