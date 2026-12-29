class Solution {
public:

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> adj(n);
        vector<int> in(n,0);
        vector<int> dp((1 << n), -1);
        vector<int> need(n,0);
        for(auto it : edges){
            adj[it[0]].push_back(it[1]);
            need[it[1]] = need[it[1]] | (1 << it[0]);
        }
        dp[(1<<n) -1] = 0;
       for(int i = (1 << n) - 1;i >=0;i--){
        if(i == (1 << n) - 1)continue;
        if(dp[i] != -1)continue;
        int pos = __builtin_popcount(i) + 1;
         long long ans = 0LL;
        for(int curr = 0;curr < n;curr++){
            if((i & (1 << curr)))continue;
            if((i & need[curr]) != need[curr])continue;
            long long f = pos*1ll*score[curr];
            ans = max(ans , f + dp[i | (1 << curr)]);
        }
            dp[i] = ans;
       }
        return dp[0];
    }
};