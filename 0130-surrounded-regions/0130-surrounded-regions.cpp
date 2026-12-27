class Solution {
public:

int x[4] ={1,-1,0,0};
int y[4]={0,0,1,-1};

bool isvalid(int i ,int j ,int m,int n){
    if(i<0 or i >= m or j<0 or j>= n){
        return false;
    }


    return true;
}

void dfs(vector<vector<char>>& board,int i,int j,int m,int n){

    board[i][j] = '#';

    for(int k =0 ;k<4;k++){
        int row = i + x[k];
        int col = j + y[k];

        if(isvalid(row,col,m,n) and  board[row][col] == 'O'){
            dfs(board,row,col,m,n);
        }
    }


}

    void solve(vector<vector<char>>& board) {

        int m = board.size();
        int n = board[0].size();

        for(int i =0;i<m;i++){
            if(board[i][0] == 'O'){
                dfs(board,i,0,m,n);
            }
            if(board[i][n-1] == 'O'){
                dfs(board,i,n-1,m,n);
            }
        }

        

        for(int j= 0 ;j<n;j++){
            if(board[0][j] == 'O'){
                dfs(board,0,j,m,n);
            }
            if(board[m-1][j] == 'O'){
                dfs(board,m-1,j,m,n);
            }
        }

        // for(int j =0;j<n;j++){
            
        // }


        for(int k =0;k<m;k++){
            for(int l = 0;l<n;l++){
                if(board[k][l] == '#'){
                    board[k][l] = 'O';
                }else{
                    board[k][l] = 'X';
                }

            }
        }


        
    }
};