// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {

        int l=1;
        int r=n;

        long long ans=n;

        while(l<=r){

            long long mid=(1LL*l+r)/2;

            if(isBadVersion(mid)){
                ans=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }

        return ans;
    }
};