class Solution {
public:


    void dfs(vector<vector<int>>&adj,vector<bool>&visited,int i ){
        visited[i] = true;

        for(auto neigh : adj[i]){
            if(visited[neigh] != true){
                // visited[neigh] = 1;
                dfs(adj,visited,neigh);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        
        int m = isConnected.size();
        int n = isConnected[0].size();
        // vector<vector<bool>>adj(m,vector<bool>(n,false));
        vector<vector<int>>adj(n);


        for(int i = 0 ; i < m ; i++){
            for(int j =0;j < n ;j++){

                if(isConnected[i][j] == 1 and i != j){
                    adj[i].push_back(j);
                    // res[j].push_back(i);
                }
                
            }
        }


        vector<bool>visited(n);
        // queue<int>q;
        int res =0;

        for(int i =0;i<n;i++){

            if(visited[i] == false){
                
                res++;
                dfs(adj,visited,i);
            }
        }

        
return res;


    }
};