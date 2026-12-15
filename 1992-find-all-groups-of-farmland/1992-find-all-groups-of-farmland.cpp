class Solution {
public:
bool chck(int r, int c , int m , int n){
    return (r >=0 && c >=0 && r < m && c < n );
}
 vector<int> bfs( int r , int c , vector<vector<bool>>& vis,vector<vector<int>>& land){
    queue<pair<int,int>> q;
    q.push({r, c});
    vis[r][c] = true;
    vector<int> ans;
    int ansr = r;
    int ansc = c;
    ans.push_back(r);
    ans.push_back(c);
    int dr[] = {-1,0,1,0};
    int dc[] = {0,1,0,-1};
    while(!q.empty()){
      int row = q.front().first;
      int col = q.front().second;
      q.pop();
      ansr = max(row, ansr);
      ansc = max(col, ansc);
      for(int i = 0;i < 4;i++){
        int nr = dr[i] + row;
        int nc = dc[i]  + col;
        if(chck(nr, nc , land.size() , land[0].size() )&& land[nr][nc] == 1 && !vis[nr][nc]){
            q.push({nr, nc});
            vis[nr][nc] = true;
        }
      }
    }
   ans.push_back(ansr);
    ans.push_back(ansc);
    return ans;
 }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>> vis(m , vector<bool>(n, false));
        vector<vector<int>> ans;
        for(int i = 0;i < m;i++){
            for(int j  = 0;j <n;j++){
                if(!vis[i][j] && land[i][j] == 1){
                    ans.push_back(bfs(i , j , vis , land));
                }
            }
        }
        return ans;


    }
};