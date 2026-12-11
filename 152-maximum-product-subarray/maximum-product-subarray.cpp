class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int maxi= INT_MIN;
        int pre=1;
        int suff=1;

        for(int i=0;i<nums.size();i++){
            pre*=nums[i];
            maxi=max(pre,maxi);
            if(pre==0){
                pre=1;
            }
        }

        for(int i=nums.size()-1;i>=0;i--){
            suff*=nums[i];
            maxi=max(suff,maxi);
            if(suff==0){
                suff=1;
            }
        }

        return maxi;
    }
};