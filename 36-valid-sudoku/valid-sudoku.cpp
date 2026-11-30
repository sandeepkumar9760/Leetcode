class Solution {
public:
    bool issafe(vector<vector<char>>& board , int row , int col , int ele){
        for(int i=0;i<9;i++){
            if(i!=row && board[i][col]==ele) return false;
            if(i!=col && board[row][i]==ele) return false;
        }

        int start_row = row/3*3;
        int start_col = col/3*3;
        for(int i=start_row;i<start_row+3;i++){
            for(int j=start_col;j<start_col+3;j++){
                if(i!=row && j!=col && board[i][j]==ele) return false;
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]!='.'){
                    if(!issafe(board , i , j,board[i][j])){
                        return false;
                    }
                }
            }
        }
        return true;
    }
};