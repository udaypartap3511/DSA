class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int ind=0;
        int n=s.length();
        

        for(string word:words){
            for(char ch:word){

                if(ind==n || s[ind]!=ch){
                    return false;
                }

                ind++;
            }

            if(ind==n){
                return true;
            }
        }

        return false;
    }
};