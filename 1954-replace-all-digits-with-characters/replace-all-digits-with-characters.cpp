class Solution {
public:
    string replaceDigits(string s) {
        
        char a=s[0];
        for(int i=1;i<s.length();i++){
           if(i%2==0){
            a=s[i];
           }
           else{
            s[i]=a+(s[i]-'0');
           }
        }

        return s;
    }
};