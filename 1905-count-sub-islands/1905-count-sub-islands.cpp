class Solution {
public:
bool chck(int r, int c , int m , int n){
    return (r >= 0 && c>=0 && r < m && c < n);
}
  bool solve(int r, int c ,vector<vector<int>>& grid1, vector<vector<int>>& grid2, int m , int n ){
    bool invalid = false;
    queue<pair<int, int>> q;
    q.push({r,c});
    if(grid1[r][c] != 1)invalid = true;
    grid2[r][c] = -1;
    while(!q.empty()){
        int row = q.front().first;
        int col  = q.front().second;
        q.pop();
        int dr[] = {-1,0,1,0};
        int dc[]  = {0,1,0,-1};
        for(int i = 0; i< 4;i++){
            int nr = dr[i] + row;
            int nc = dc[i] + col;
            if(chck(nr, nc , m , n) && grid2[nr][nc] == 1){
                if(grid1[nr][nc] != 1){
                    invalid = true;
                }
                q.push({nr,nc});
                grid2[nr][nc] = -1;
            }
        }
    }if(invalid == true)return false;
    return true;
  }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m = grid2.size();
        int n = grid2[0].size();
        int cnt = 0;
        for(int i = 0;i <m;i++ ){
            for(int j = 0;j < n;j++){
                if(grid2[i][j] == 1){
                    if(solve(i,j,grid1,grid2, m , n))cnt++;
                }
            }
        }
        return cnt;
    }
};