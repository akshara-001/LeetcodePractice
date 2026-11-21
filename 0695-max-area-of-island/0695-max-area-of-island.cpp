class Solution {
public:
bool chck(int r , int c , int m , int n ){
    return(r >= 0 && r < m && c >=0 && c < n);
}
int solve(vector<vector<int>>& grid,int i , int j ,  vector<vector<bool>>& vis){
queue<pair<int,int>> q;
q.push({i,j});
vis[i][j] = true;
int ans = 0;
int dr[] = {-1,0,1,0};
int dc[] = {0,1,0,-1};
while(!q.empty()){
 int r = q.front().first;
 int c = q.front().second;
 q.pop();
 ans++;
 for(int k = 0;k < 4;k++){
    int nr = dr[k] + r;
    int nc = dc[k] + c;
    if(chck(nr , nc , grid.size() , grid[0].size())&& grid[nr][nc] == 1 && !vis[nr][nc]){
        q.push({nr, nc});
        vis[nr][nc] = true;
    }
 }
 }
 return ans;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++){
                if(!vis[i][j] && grid[i][j] == 1){
                    ans = max(solve(grid , i ,j,  vis), ans);
                }
            }
        }
        return ans;
    }
};