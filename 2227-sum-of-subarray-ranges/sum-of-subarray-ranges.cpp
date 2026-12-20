class Solution {
public:

    vector<int> NSR(vector<int> &nums){
        
        int n=nums.size();
        stack<int> st;
        vector<int> ans(n);

        for(int i=n-1;i>=0;i--){

            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }

            if(st.empty()){
                ans[i]=n;
            }
            else{
                ans[i]=st.top();
            }

            st.push(i);
        }

        return ans;
    }

    vector<int> NSL(vector<int> &nums){
        
        int n=nums.size();
        stack<int> st;
        vector<int> ans(n);

        for(int i=0;i<n;i++){

            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }

            if(st.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=st.top();
            }

            st.push(i);
        }

        return ans;
    }

     vector<int> NGR(vector<int> &nums){
        
        int n=nums.size();
        stack<int> st;
        vector<int> ans(n);

        for(int i=n-1;i>=0;i--){

            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }

            if(st.empty()){
                ans[i]=n;
            }
            else{
                ans[i]=st.top();
            }

            st.push(i);
        }

        return ans;
    }

    vector<int> NGL(vector<int> &nums){
        
        int n=nums.size();
        stack<int> st;
        vector<int> ans(n);

        for(int i=0;i<n;i++){

            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }

            if(st.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=st.top();
            }

            st.push(i);
        }

        return ans;
    }
    
    long long submax(vector<int> &nums){

        vector<int> ngl=NGL(nums);
        vector<int> ngr=NGR(nums);

        long long sum=0;

        for(int i=0;i<nums.size();i++){

            int gl=i-ngl[i];
            int gr=ngr[i]-i;
            
            sum+=1LL*nums[i]*gl*gr;
        }

        return sum;
    }

    long long submin(vector<int> &nums){

        vector<int> nsl= NSL(nums);
        vector<int> nsr=NSR(nums);

        long long sum=0;

        for(int i=0;i<nums.size();i++){

            int sl=i-nsl[i];
            int sr=nsr[i]-i;
            
            sum+=1LL*nums[i]*sl*sr;
        }

        return sum;
    }
    
    long long subArrayRanges(vector<int>& nums) {
        


      long long sum=submax(nums)-submin(nums);

        return sum;
    }
};