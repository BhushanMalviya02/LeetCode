class Solution {
public:
bool isvalid(int r,int c , int m,int n){
    if(r< 0 or r>= m or c < 0 or c>=n){
        return false;
    }

    return true;
}

    int swimInWater(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>>res(m,vector<int>(n,1e8));
        
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;

        int x[4] = {1,-1,0,0};
        int y[4] = {0,0,1,-1};

        res[0][0] = grid[0][0];
        pq.push({grid[0][0],{0,0}});

        while(!pq.empty()){

            pair<int,pair<int,int>>p = pq.top();
            pq.pop();

            int money = p.first;
            int row = p.second.first;
            int col = p.second.second;

            if(money > res[row][col]){
                continue;
            }


            for(int k =0;k<4;k++){
                int r = row + x[k];
                int c = col + y[k];

                if(!isvalid(r,c,m,n)){
                    continue;
                }
                int newmoney = max(money,grid[r][c]);

                if(newmoney < res[r][c]){
                    res[r][c] = newmoney;
                    pq.push({newmoney,{r,c}});
                }
            }

        }

        return res[m-1][n-1];
    }
};