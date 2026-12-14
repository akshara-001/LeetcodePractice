class Solution {
public:
bool chck(int r , int c , int m , int n ){
    return (r >=0 && c >= 0 && r < m && c < n );
}
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
int ans = 0;
        for(int r = m - 1;r >=0;r-- ){
            for(int c = n - 1;c >=0;c--){

                  if(grid[r][c] == 0){
                    dp[r][c] = 0;
                    continue;
                  }
                  int u = 0;
                  int d = 0;
                  int d2 = 0;
                  if(chck(r + 1, c - 1, m , n)){
                    u = dp[r + 1][c - 1];
                  }
                   if(chck(r + 1, c, m , n)){
                    d = dp[r + 1][c];
                  }
                   if(chck(r + 1, c + 1, m , n)){
                    d2 = dp[r + 1][c + 1];
                  }
                  dp[r][c] = 1 + min(u, min(d, d2));
                  if(dp[r][c] > 1)
                   ans+=(dp[r][c] - 1);
            }
        }
             for(int r =0;r <m;r++ ){
            for(int c = 0;c <n;c++){

                 if(grid[r][c] == 0){
                    dp[r][c] = 0;
                    continue;
                  }
                  int u = 0;
                  int d = 0;
                  int d2 = 0;
                  if(chck(r - 1, c - 1, m , n)){
                    u = dp[r - 1][c - 1];
                  }
                   if(chck(r - 1, c, m , n)){
                    d = dp[r - 1][c];
                  }
                   if(chck(r - 1, c + 1, m , n)){
                    d2 = dp[r - 1][c + 1];
                  }
                  dp[r][c] = 1 + min(u, min(d, d2));
                  if(dp[r][c] > 1)
                   ans+=(dp[r][c] - 1);
            }
        }
        return ans;
    

        
    }
};