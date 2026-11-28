class Solution {
public:

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<vector<int>> adj(numCourses+1);
        
        for(auto i:prerequisites){
            int u=i[0];
            int v=i[1];

            adj[u].push_back(v);
        }

        vector<int> indegree(numCourses+1,0);

        for(int i=0;i<numCourses;i++){
            for(int it:adj[i]){
                indegree[it]++;
            }
        }

        queue<int> q;

        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }

        int cnt=0;

        while(!q.empty()){

            int node=q.front();
            q.pop();
            cnt++;


            for(int i:adj[node]){

                indegree[i]--;
                if(indegree[i]==0) q.push(i);
            }
        }
        

        return cnt==numCourses?true:false;
    }
};