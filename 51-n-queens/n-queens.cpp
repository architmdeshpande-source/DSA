class Solution {
private:
    bool isSafe(int n, int row, int col, vector<string>& board){
        //up
        for(int j = 0; j<n; j++){
            if(board[row][j] == 'Q') return false;
        }
        //down
        for(int i = 0; i<n; i++){
            if(board[i][col] == 'Q') return false;
        }

        // right diagonal
        int i = row, j = col;
        while(i>=0 && j>=0){
            if(board[i][j] == 'Q')return false;
            i--;
            j--;
        }
        i = row, j = col;

        //left diagonal
        while(i>=0 && j<n){
            if(board[i][j] == 'Q') return false;
            i--;
            j++;
        }
        return true;
    }

    void f(int n, int row, vector<string>& board, vector<vector<string>>& ans){
        if(row == n){
            ans.push_back(board);
            return;
        }
        
        for(int j = 0; j<n; j++){
            if(isSafe(n, row, j, board)){
                board[row][j] = 'Q';
                f(n, row+1, board, ans);
                board[row][j] = '.'; //backtracking
            }
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        vector<vector<string>> ans;
        f(n, 0, board, ans);
        return ans;
    }
};