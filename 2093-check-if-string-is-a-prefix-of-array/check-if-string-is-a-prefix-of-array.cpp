class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        for(int i=1;i<words.size();i++){
            words[i]=words[i-1]+words[i];
        }

        for(string i:words){
            if(i==s){
                return true;
            }
        }

        return false;
        
    }
};