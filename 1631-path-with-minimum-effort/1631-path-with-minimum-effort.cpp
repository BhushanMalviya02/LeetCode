class Solution {
public:

bool isvalid(int row ,int col ,int m ,int n){
    if(row < 0 or row >= m or col < 0 or col >= n){
        return false;
    }

    return true;
}


    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();


        vector<vector<int>>res(m,vector<int>(n,INT_MAX));

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;

        int x[4]={1,-1,0,0};
        int y[4]={0,0,1,-1};

        res[0][0] = 0;
        pq.push({0,{0,0}});

        while(!pq.empty()){

            pair<int,pair<int,int>>p = pq.top();
            pq.pop();

            int dist = p.first;
            int row = p.second.first;
            int col = p.second.second;

            if(dist> res[row][col]){
                continue;
            }

            for(int k =0;k<4;k++){
                int r = row + x[k];
                int c = col + y[k];

                if(!isvalid(r,c,m,n)){
                    continue;
                }

                int absdiff = abs(heights[row][col]- heights[r][c] );
                int newwt = max(absdiff,dist);

                if(newwt < res[r][c]){
                    res[r][c] = newwt;
                    pq.push({newwt,{r,c}});
                }
            }

        }

return res[m-1][n-1];
    }
};