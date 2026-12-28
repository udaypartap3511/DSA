class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<bool> vis(n, false);

        int ans = -1;

        // Left to right
        for(int i = 0; i < n; i++){

            if(lights[i] > 0){
                ans = max(ans, lights[i]);
            }

            if(ans >= 0){
                vis[i] = true;
            }

            ans--;
        }

        ans = -1;

        // Right to left
        for(int i = n - 1; i >= 0; i--){

            if(lights[i] > 0){
                ans = max(ans, lights[i]);
            }

            if(ans >= 0){
                vis[i] = true;
            }

            ans--;
        }

        int cnt = 0;
        int cnt0 = 0;

        for(int i = 0; i < n; i++){

            if(!vis[i]){
                cnt0++;
            }
            else{
                cnt += (cnt0 + 2) / 3;
                cnt0 = 0;
            }
        }

        cnt += (cnt0 + 2) / 3;

        return cnt;
    }
};