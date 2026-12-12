class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

        for(int i=0;i<nums.size();i++){
            if(nums[i]<0){
               pq.push({abs(nums[i]),-1});
            }
            else{
                pq.push({abs(nums[i]),1});
            }
            

            if(pq.size()>2){
                pq.pop();
            }
        }
        long long ans=1;
        int a=pq.top().first*pq.top().second;
        pq.pop();
        int b=pq.top().first*pq.top().second;
        // pq.pop();
        // int c=pq.top();

        long long res=1LL*b*a;

        ans*=res;

        if(ans<0){
            ans*=-pow(10,5);
        }
        else{
            ans*=pow(10,5);
        }

        return ans;
    }
};