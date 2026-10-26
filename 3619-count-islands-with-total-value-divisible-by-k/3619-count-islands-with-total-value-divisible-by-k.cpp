class Solution {
public:
  int dfs(int r, int c,vector<vector<int>>& grid, int k, vector<vector<bool>>& vis, int m , int n ){
    queue<pair<int,int>> q;
    int sum = 0;
    q.push({r, c});
    vis[r][c] = true;
    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
        sum = (sum + grid[row][col])%k;
        int dr[]  = {-1,0,1,0};
        int dc[] = { 0,1,0,-1};
        for(int i =0;i< 4;i++){
            int nr = dr[i] + row;
            int nc = dc[i] + col;
            if(nr>=0 && nr<m && nc >=0 && nc <n && grid[nr][nc] > 0 && !vis[nr][nc] ){
                q.push({nr, nc});
                vis[nr][nc] = true;

            }
        }

            }
            return sum;
  }
 
   
    int countIslands(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m , vector<bool>(n , false));
        int ans = 0;
        for(int i =0;i < m;i++){
            for(int j = 0;j < n;j++){
                if(!vis[i][j] && grid[i][j] > 0){
                    int sum  = dfs(i,j,grid,k,vis,m ,n);
                    if(sum%k == 0)ans++;
                }
            }
        }
        return ans;
    }
};