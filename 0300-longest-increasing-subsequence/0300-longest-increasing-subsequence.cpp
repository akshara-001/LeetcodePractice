class Solution {
public:
vector<vector<int>> dp;
   int solve(int i , int prev, vector<int>& nums ){
      if(i == nums.size())return 0 ;
      if(dp[i][prev + 1] != -1)return dp[i][prev + 1];
      int p = 0;
      int np  = 0;
      if( prev == - 1 ||  nums[i] > nums[prev]){
        p = 1 + solve(i + 1, i , nums);
      }
      np = solve(i +  1, prev , nums);
      return dp[i][prev + 1] = max(p, np);
   }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
         dp.resize(n  + 1 , vector<int>(n + 1, -1));
         for(int prev = -1;prev<n;prev++){
            dp[n][prev + 1] = 0;
         }
         for(int i = n - 1;i>=0;i--){
            for(int prev = n - 1;prev>=-1;prev-- ){
      int p = 0;
      int np  = 0;
      if( prev == - 1 ||  nums[i] > nums[prev]){
        p = 1 + dp[i + 1][i + 1];
      }
      np = dp[i + 1][prev + 1];
       dp[i][prev + 1] = max(p, np);
            }
         }
       return dp[0][0];
    }
};