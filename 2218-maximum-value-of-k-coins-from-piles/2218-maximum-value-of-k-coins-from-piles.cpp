class Solution {
public:
vector<vector<int>> dp;
   int solve(int i , int k , vector<vector<int>>&piles){
    if(i == piles.size()){
        if(k == 0)
        return dp[i][k] = 0;
        return dp[i][k] = INT_MIN;
    }
    if(dp[i][k] != - 1)return dp[i][k];
    int ans = 0;
    int sum = 0;
    for(int j = 0;j<= min((int)piles[i].size(), k);j++){
       if(j > 0) sum+=piles[i][j - 1];
       int nx = solve(i + 1, k - j, piles);
       if(nx!= INT_MIN){
        ans = max(sum  + nx , ans);
       }

    }
    return dp[i][k] = ans;

   }
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        int n = piles.size();
        dp.resize(n + 1, vector<int>(k + 1, -1));
        return solve(0,k, piles);
        
    }
};