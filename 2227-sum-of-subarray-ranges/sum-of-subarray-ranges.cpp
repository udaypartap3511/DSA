class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        

        long long sum=0;

        for(int i=0;i<nums.size();i++){
            long long sm=LLONG_MAX;
            long long lg=LLONG_MIN;
            for(int j=i;j<nums.size();j++){
                sm=min(sm,1LL*nums[j]);
                lg=max(lg,1LL*nums[j]);
                sum+=lg-sm;
            }
        }

        return sum;
    }
};