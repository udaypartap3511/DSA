class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string,pair<int,int>> mp;

        for(int i=0;i<arr.size();i++){
            mp[arr[i]].first++;
            mp[arr[i]].second=i;
        }

        map<int,string> st;

        for(auto i:mp){
            if(i.second.first==1){
                  st[i.second.second]=i.first;
            }
        }
        
        if(st.size()<k){
            return "";
        }
        
        for(auto i:st){
            if(k==1){
                return i.second;
            }
            k--;
        }

        return "";
    }
};