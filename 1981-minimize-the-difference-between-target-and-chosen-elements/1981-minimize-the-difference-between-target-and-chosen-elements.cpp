class Solution {
public:
vector<vector<int>> dp;
  int solve(int r , int sum , vector<vector<int>>& mat, int target, int m , int n ){
    if(r == m  ){
       return abs(sum - target);
    }
    if(dp[r][sum]!=-1)return dp[r][sum];
    int ans = INT_MAX;
    for(int c = 0;c < n ;c++){
        ans = min (ans,solve(r + 1 , sum + mat[r][c],mat , target , m , n ) ); 
    }
    return dp[r][sum] = ans;
   
    
  }
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        int m = mat.size();
        int n = mat[0].size();
     dp.resize(m + 1, vector<int>(4901, -1));
      return  solve(0,0,mat , target, m, n );
       

        
    }
};