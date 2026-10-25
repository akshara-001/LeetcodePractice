class Solution {
public:
  void dfs(int r, int c, vector<vector<bool>>& vis , vector<vector<int>>& grid, int m ,int n ){
    if(r < 0 || r >= n || c < 0 || c>= m )return;
    vis[r][c] = true;
    int dr[] = {-1,0,1,0};
    int dc[] = { 0,1,0,-1};
    for(int i = 0;i  <4;i++){
        int nr = r + dr[i];
        int nc =  c + dc[i];
        if(nr>=0 && nr< n  && nc >=0 && nc < m && grid[nr][nc] == 0 && !vis[nr][nc]){
            dfs(nr , nc ,vis , grid ,m , n );
        }
    }

    
  }
    int closedIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m,false));
        for(int c = 0;c < m;c++){
            if(grid[0][c] == 0 && !vis[0][c])dfs(0,c,vis,grid, m ,n);
        }
         for(int c = 0;c < n;c++){
            if(grid[c][0] == 0 && !vis[c][0])dfs(c,0,vis,grid, m ,n);
        }
         for(int c = 0;c < m;c++){
            if(grid[n - 1][c] == 0 && !vis[ n -1][c])dfs( n -1,c,vis,grid, m ,n);
        }
        for(int c = 0;c < n;c++){
            if(grid[c][m - 1] == 0 && !vis[ c][m - 1])dfs( c,m - 1,vis,grid, m ,n);
        }
        int ans = 0;
        for(int i = 0;i < n;i++){
            for(int j = 0;j <m;j++){
                if( grid[i][j] == 0 && !vis[i][j]){
                    dfs(i,j,vis,grid,m,n);
                    ans++;
                }
            }
        }
        return ans;
    }
};