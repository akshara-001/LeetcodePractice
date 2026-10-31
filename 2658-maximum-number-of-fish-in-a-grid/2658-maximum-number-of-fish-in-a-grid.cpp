class Solution {
public:
int maxc = 0;
bool chck(int r , int c , int m ,int n ){
    return (r >= 0 && c >=0 && r < m && c < n);
}

 void bfs(int r , int c, vector<vector<int>>& grid,int m , int n  ){
    queue<pair<int, int>> q;
    q.push({r, c});
    int sum = grid[r][c];
    grid[r][c] = 0;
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
            if(chck(nr, nc , m ,n ) && grid[nr][nc] >0){
                sum+=grid[nr][nc];
                grid[nr][nc] = 0;
             q.push({nr, nc});
            }
         }
    }
    maxc = max(maxc, sum);


 }
    int findMaxFish(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        for(int i = 0;i < m;i++){
            for(int j =0;j < n;j++){
                if(grid[i][j] > 0){
                    bfs(i,j,grid, m , n);
                }
            }
        }
        return maxc;
    }
};