class Solution {
public:

    void dfs(vector<vector<int>>& graph,vector<int>&coloured,int node , int c,bool&isbp){

        coloured[node] = c;

        for(auto neigh : graph[node]){
            
            if(coloured[neigh] != -1 and coloured[neigh] == c){
                isbp = false;
                return;
            }
            if(coloured[neigh] == -1){
                dfs(graph,coloured,neigh,1-c,isbp);
            }
        }
    }

    bool isBipartite(vector<vector<int>>& graph) {
        
        int n = graph.size();
        vector<int>coloured(n,-1);
        bool isbp = true;

        for(int i =0;i<n;i++){
            if(coloured[i] == -1){
                dfs(graph,coloured,i,0,isbp);
            }
        }

        return isbp;
    }
};