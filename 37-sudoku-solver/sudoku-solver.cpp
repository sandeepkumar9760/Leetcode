class Solution {
public:
    bool possible(vector<vector<char>>&board , int row , int col , char dig){
        for(int i=0;i<9;i++){
            if(i!=row && board[i][col]==dig) return false;
            if(i!=col && board[row][i]==dig) return false;
        }
        int start_row = row/3*3;
        int start_col = col/3*3;
        for(int i=start_row;i<start_row+3;i++){
            for(int j=start_col;j<start_col+3;j++){
                if(board[i][j]==dig){
                    return false;
                }
            }
        }
        return true;
    }
    bool helper(vector<vector<char>>&board , int row , int col){
        if(row==9){
            return true;
        }
        int next_row = row;
        int next_col = col+1;
        if(next_col == 10){
            next_col = 0;
            next_row = row+1;
            return helper(board , next_row , next_col);
        }
        if(board[row][col]=='.'){
            for(char i='1';i<='9';i++){
                if(possible(board , row , col , i)){
                    board[row][col]=i;
                    if(helper(board , next_row , next_col)) return true;
                    board[row][col]='.';
                }
            }
        }else{
            return helper(board , next_row , next_col);
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
        helper(board , 0 ,0);
    }
};