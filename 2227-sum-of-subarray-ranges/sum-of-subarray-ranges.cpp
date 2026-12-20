class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        

        long long sum=0;

        for(int i=0;i<nums.size();i++){
            int sm=INT_MAX;
            int lg=INT_MIN;
            for(int j=i;j<nums.size();j++){
                sm=min(sm,nums[j]);
                lg=max(lg,nums[j]);
                sum+=lg-sm;
            }
        }

        return sum;
    }
};