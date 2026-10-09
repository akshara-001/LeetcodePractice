class Solution {
public:
    int orderOfLargestPlusSign(int n, vector<vector<int>>& mines) {
        vector<vector<int>> grid(n, vector<int>(n, 1));

        for (auto &m : mines) {
            grid[m[0]][m[1]] = 0;
        }

       vector<vector<int>> dp(n , vector<int>(n , n));
       //left to right
       int ans = 0;
       for(int i = 0;i < n;i++){
        int cnt  = 0;
        for(int j = 0;j < n;j++){
            if(grid[i][j] == 1){
                cnt+=1;
            }
            else cnt = 0;
          dp[i][j] = min(cnt ,dp[i][j]);
        }
       }
       //right to left
        for(int i = 0;i < n;i++){
        int cnt  = 0;
        for(int j = n - 1;j >=0;j--){
            if(grid[i][j] == 1){
                cnt+=1;
            }
            else cnt = 0;
          dp[i][j] = min(cnt ,dp[i][j]);
        }
       }
       //top tp bottom 
       for(int i = 0;i < n;i++){
        int cnt  = 0;
        for(int j = 0;j <n;j++){
            if(grid[j][i] == 1){
                cnt+=1;
            }
            else cnt = 0;
          dp[j][i] = min(cnt ,dp[j][i]);
        }
       }
       //bottom to up
         for(int i = 0;i < n;i++){
        int cnt  = 0;
        for(int j = n -1;j >=0;j--){
            if(grid[j][i] == 1){
                cnt+=1;
            }
            else cnt = 0;
          dp[j][i] = min(cnt ,dp[j][i]);
          ans = max(ans, dp[j][i]);
        }
       }
       return ans;
        
        
    }
};