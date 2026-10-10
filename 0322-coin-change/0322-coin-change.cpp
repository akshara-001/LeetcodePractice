class Solution {
public:
vector<vector<int>> dp;
   int solve(int i , int amount , vector<int>& coins){
    if(amount == 0)return dp[i][amount] = 0;
    if(i == coins.size()){
    if(amount == 0)return dp[i][amount] = 0;
    return  dp[i][amount] = INT_MAX;
   }
   if(dp[i][amount] != -1)return dp[i][amount];
    
    int p =  INT_MAX;
    if(amount - coins[i]>=0){
       p = solve(i, amount  - coins[i], coins);
       if(p != INT_MAX){
        p = 1 + p;
       }
    }
    int np = solve(i + 1, amount , coins);
    return dp[i][amount] =  min(p, np);
   }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        dp.resize(n +1, vector<int>(amount + 1, -1));
         int ans = solve(0,amount, coins);
        if(ans == INT_MAX)return -1;
        return ans;
        
    }
};