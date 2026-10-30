class Solution {
public:
    void reveal(vector<vector<char>>& board, int r, int c, int m , int n  ){
         if(board[r][c] == 'M'){
            board[r][c] = 'X';
            return;
         }
         int cnt = 0;
         if(r  > 0){
            if(board[r - 1][c] == 'M')cnt++;
            if(c > 0){
                 if(board[r - 1][c - 1] == 'M')cnt++;
            }
            if(c < n - 1){
                 if(board[r - 1][c + 1] == 'M')cnt++;
            }
         }
         if(r < m - 1){
             if(board[r + 1][c] == 'M')cnt++;
             if(c > 0){
                  if(board[r + 1][c - 1] == 'M')cnt++;
             }
             if(c < n - 1){
                  if(board[r + 1][c + 1] == 'M')cnt++;
             }

         }
         if(c > 0){
             if(board[r][c - 1] == 'M')cnt++;
         }
         if(c  < n - 1){
             if(board[r][c + 1] == 'M')cnt++;
         }

         if(cnt > 0){
            board[r][c] = cnt + '0';
            return;
         }
         board[r][c] = 'B';
          if(r  > 0){
            if(board[r - 1][c] == 'E' || board[r - 1][c] == 'M'){
                reveal(board, r - 1, c , m , n);
            }
            if(c > 0){
                if(board[r - 1][c - 1] == 'E' || board[r - 1][c - 1] == 'M'){
                    reveal(board, r - 1, c - 1 , m , n);
                }
            }
            if(c < n - 1){
                 if(board[r - 1][c + 1] == 'E' || board[r - 1][c + 1] == 'M' ){
                     reveal(board, r - 1, c + 1 , m , n);
                 }
            }
         }
         if(r < m - 1){
             if(board[r + 1][c] == 'M' || board[r + 1][c] == 'E' ){
                reveal(board, r + 1, c , m , n);
             }
             if(c > 0){
                  if(board[r + 1][c - 1] == 'M' || board[r + 1][c - 1] == 'E'){
                     reveal(board, r + 1, c - 1 , m , n);
                  }
             }
             if(c < n - 1){
                  if(board[r + 1][c + 1] == 'M' || board[r  +1][c + 1] == 'E'){
                     reveal(board, r + 1, c + 1 , m , n);
                  }
             }

         }
         if(c > 0){
             if(board[r][c - 1] == 'M' || board[r][c - 1] == 'E'){
                 reveal(board, r, c - 1 , m , n);
             }
         }
         if(c  < n - 1){
             if(board[r][c + 1] == 'M' || board[r][c + 1] == 'E'){
                 reveal(board, r, c + 1 , m , n);
             }
         }

         

    }
    vector<vector<char>> updateBoard(vector<vector<char>>& board, vector<int>& click) {
        int m = board.size();
        int n = board[0].size();
        int r = click[0];
        int c = click[1];
        reveal(board, r, c , m ,n);
        return board;
        
    }
};