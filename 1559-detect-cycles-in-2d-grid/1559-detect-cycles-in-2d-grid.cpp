class Solution {
public:
bool chck(int r, int c , int m , int n ){
    return (r >= 0 && c>=0 && r < m && c < n );
}
  bool bfs(int r , int c , vector<vector<char>>& grid,int m, int n,  vector<vector<bool>>& vis){
    queue<pair<pair<int,int>, pair<int,int>>> q;
    q.push({{r,c}, {-1,-1}});
    char curr = grid[r][c];
    vis[r][c] = true;
    int rr[] = {-1,0,1,0};
    int rc[] = {0,1,0,-1};

    while(!q.empty())
    {
        int c_r = q.front().first.first;
        int c_c = q.front().first.second;
        int par_r = q.front().second.first;
        int par_c = q.front().second.second;
        q.pop();
        for(int i  = 0;i < 4;i++){
            int nr = rr[i] + c_r;
            int nc = rc[i] + c_c;
        if(chck(nr, nc, m , n ) && grid[nr][nc] == curr && !(par_r == nr && par_c == nc) ){
            if(vis[nr][nc])return true;
            q.push({{nr, nc}, {c_r, c_c}});
            vis[nr][nc] = true;
        }
        }

    }
    return false;

  }
    bool containsCycle(vector<vector<char>>& grid) {
        int m     = grid.size();
        int n     = grid[0].size();
        vector<vector<bool>> vis(m , vector<bool>(n , false));
       for(int  i = 0;i < m;i++){
        for(int j = 0;j < n;j++){
            if(!vis[i][j])
            if(bfs(i , j,grid, m , n, vis))return true;
        }
       }
       return false;
        
    }
};