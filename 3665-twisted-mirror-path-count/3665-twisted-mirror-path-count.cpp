class Solution {
public:
int mod = 1e9 + 7;
vector<vector<vector<int>>> dp;
 int solve(int r , int c, vector<vector<int>>& grid, int dir, int m , int n ){
     if(r < 0 || c < 0 || r >= m || c >= n )return 0;
    if(r == m - 1 && c == n - 1){
        return  dp[r][c][dir] = 1;
    }
    if(dp[r][c][dir] != -1)return dp[r][c][dir];
    int ri = 0;
    int  dow = 0;
    int ref = 0;
    if(grid[r][c] == 0){
         ri = solve(r, c + 1, grid, 0, m , n)%mod;
         dow = solve(r + 1, c, grid, 1, m , n)%mod;
    }
    else {
        if(dir == 0){
            ref = solve(r + 1, c, grid, 1, m , n)%mod;
        }
        else {
            ref = solve(r, c + 1,grid,  0, m ,n)%mod;
        }

    }
    return dp[r][c][dir] = (1LL*ref + ri + dow)%mod;
 }
    int uniquePaths(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        dp.assign(m , vector<vector<int>>(n ,vector<int>(2, -1)));
        return (1LL*solve(0,1, grid, 0, m , n) + solve(1,0, grid, 1, m , n))%mod;
        
    }
};