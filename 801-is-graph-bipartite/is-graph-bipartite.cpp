class Solution {
public:
    bool dfs(vector<vector<int>> &graph,vector<int> &color,int node){
           

           for(int i:graph[node]){
            if(color[i]==-1){
                color[i]=!color[node];
                if(dfs(graph,color,i)==false) return false;
            }
            else if(color[i]==color[node]){
                return false;
            }
           }

           return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        
        int V=graph.size();

        vector<int> color(V+1,-1);

        for(int i=0;i<V;i++){
            if(color[i]==-1){ // for disconnected graph
               color[i]=0;
               if(dfs(graph,color,i)==false) return false;

            }
        }
        
        return true;
    }
};