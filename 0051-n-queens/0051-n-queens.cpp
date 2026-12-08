class Solution {
public:
    bool isSafe(int row ,int col , vector<string>&board , int n){
        if(board[row][col] == 'Q') return 0;
        int duprow = row;
        int dupcol = col;

        // upper diagonal
        while( row >= 0 && col >= 0){
            if(board[row][col] == 'Q') return 0;
            row--; col--;
        }
        row = duprow; col = dupcol;
        // lowwer digonal
        while( row < n && col >=0){
            if(board[row][col] == 'Q') return 0;
            row++;
            col--;
        }
        row = duprow; col = dupcol;
        while( col >=0){
            if(board[row][col] == 'Q') return 0;
            col--;
        }

        return 1;
    }
    void solve(vector<vector<string>>&ans , vector<string>&board , int n, int col){
        if(col == n){
            ans.push_back(board);
            return;
        }

        for( int row = 0; row < n; row++){
            if(isSafe(row,col,board,n)){
                board[row][col] = 'Q';
                solve(ans,board,n,col+1);
                board[row][col] ='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
      vector<vector<string>>ans;
      vector<string>board;
      string s ( n , '.');
      for( int i=0; i<n; i++){
        board.push_back(s);
      }
      solve(ans , board , n , 0);
      return ans;
    }
};