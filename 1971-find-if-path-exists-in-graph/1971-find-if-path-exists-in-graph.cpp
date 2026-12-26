class Solution {
public:

    void dfs(int node,vector<vector<int>>& edges, int source, int destination,vector<bool>&visited,bool& istrue,vector<vector<int>>&adj){
        visited[node] = true;
        if(node == destination){
            istrue = true;
            

        }

        for(auto x : adj[node]){
            if(!visited[x]){

            dfs(x,edges,source,destination,visited,istrue,adj);
            }
        }

        // return false;


    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<bool>visited(n,false);

        int i = source;
        bool istrue = false;

        vector<vector<int>>adj(n);

        for(auto& e : edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        dfs(i,edges,source,destination,visited,istrue,adj);


        return istrue;

    }
};