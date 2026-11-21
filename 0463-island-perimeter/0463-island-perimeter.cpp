class Solution {
public:
bool chck(int nr, int nc , int m , int n ){
    return (nr>=0 && nr<m && nc>=0 && nc < n);
}
int solve(int r , int c , vector<vector<int>>& grid,vector<vector<bool>>& vis){
    queue<pair<int,int>> q;
    q.push({r, c});
    vis[r][c]=true;
    int ans = 0;
    int dr[] = { -1,0,1,0};
    int dc[] = { 0,1,0,-1};
    while(!q.empty()){
        int curr = 4;
        int rc = q.front().first;
        int rr = q.front().second;
        q.pop();
       for(int i =0;i < 4;i++){
        int nr = dr[i] + rc;
        int nc = dc[i] + rr;
        if(chck(nr , nc  , grid.size(), grid[0].size()) && grid[nr][nc] == 1){
            curr--;
            if(!vis[nr][nc]){
                q.push({nr , nc });
                vis[nr][nc] = true;
            }
        }
       }
       ans+=curr;
    }
    return ans;
}
    int islandPerimeter(vector<vector<int>>& grid) {
        int m  = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m , vector<bool>(n, false));
       for(int i = 0;i < m;i++){
        for(int j  = 0; j <n;j++){
            if(grid[i][j] == 1){
                return solve(i , j, grid , vis);
            }
        }

       }
       return 0;
    }
};