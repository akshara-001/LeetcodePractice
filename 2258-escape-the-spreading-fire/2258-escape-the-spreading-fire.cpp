class Solution {
public:
  bool chck(int nr , int nc , int m , int n ){
    return (nr < m && nr >=0 && nc < n && nc>=0);
  }
  bool solve(int t, vector<vector<int>>& grid , int m , int n ){
    queue<pair<int,int>> q;
    q.push({0,0});
    int currtime = t + 1;
    int dr[] = {-1,0,1,0};
    int dc[] = {0,1,0,-1};
    if(grid[0][0] <= t)return false;
    vector<vector<bool>> vis(m,vector<bool>(n,false));
    vis[0][0] = true;
    while(!q.empty()){
       int sze = q.size();
            for(int k = 1;k<=sze;k++){
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                for(int i =0;i < 4;i++){
                    int nr = dr[i] + r;
                    int nc = dc[i] + c;
                    if(nr == m - 1 && nc == n - 1 && currtime<=grid[nr][nc]){
                        return true;
                    }
                    if(chck(nr , nc , m,n) &&  currtime < grid[nr][nc] && !vis[nr][nc]){
                        q.push({nr, nc});
                        vis[nr][nc] = true;
                    } 
                }
            }
            currtime++;
    }
    return false;

  }
    int maximumMinutes(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;
        int time = 1;
        for(int i =0;i < m;i++){
        for(int j =0;j < n;j++){
            if(grid[i][j] == 1){
                q.push({i,j});
                grid[i][j] = -1;
            }
            else if(grid[i][j] == 2)grid[i][j] = -1;
            else {
                grid[i][j] = INT_MAX;
            }
        }
        }
        int dr[] = {-1,0,1,0};
        int dc[] = {0,1,0,-1};
        while(!q.empty()){
            int sze = q.size();
            for(int k = 1;k<=sze;k++){
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                for(int i =0;i < 4;i++){
                    int nr = dr[i] + r;
                    int nc = dc[i] + c;
                    if(chck(nr , nc , m,n) && grid[nr][nc] == INT_MAX){
                        grid[nr][nc] = time;
                        q.push({nr, nc});
                    } 
                }
            }
            time++;
            
        }
        int l = 0;
        int u = m*n;
        int ans = -1;
        int mid = l + (u - l)/2;
        while(l<=u){
            mid = l + (u - l)/2;
            if(solve(mid , grid , m , n)){
                ans = mid;
                l = mid + 1;
            }
            else {
                u = mid - 1;
            }
        }
        if(ans == m*n)return 1e9;
        return ans;

    }
};