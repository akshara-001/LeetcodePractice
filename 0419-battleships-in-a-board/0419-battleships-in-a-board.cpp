class Solution {
public:
    bool chck(int r , int c , int m ,int n ){
    return (r >= 0 && c >=0 && r < m && c < n);
}
 void bfs(vector<vector<char>>& grid, int r , int c, int m , int n  ){
    queue<pair<int, int>> q;
    q.push({r, c});
    grid[r][c] = 'k';
    while(!q.empty())
    {
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
         int dr[] = {-1,0,1,0};
         int dc[] = {0,1,0,-1};
         for(int i =0;i < 4;i++){
            int nr = dr[i] + row;
            int nc = dc[i]  + col;
            if(chck(nr, nc , m ,n ) && grid[nr][nc] == 'X'){
                grid[nr][nc] = 'k';
             q.push({nr, nc});
            }
         }
    }


 }
    int countBattleships(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool>> vis(m ,vector<bool>(n,false));
        int ans = 0;
        for(int i = 0;i < m;i++){
            for(int j = 0;j  <n;j++){
                 if(!vis[i][j] && board[i][j] == 'X'){
                    ans++;
                    bfs(board, i, j, m,n);
                 }
            }
        }
        return ans;
    }
};