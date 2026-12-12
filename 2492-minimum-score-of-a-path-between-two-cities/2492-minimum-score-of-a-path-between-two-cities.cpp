class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int, int>>> adj(n + 1);
        for(auto it : roads){
            int a = it[0];
            int b = it[1];
            int d = it[2];
            adj[a].push_back({b,d});
            adj[b].push_back({a,d});
        }
        queue<pair<int, int>> q;
        q.push({1,INT_MAX});
        vector<bool> vis(n  + 1);
        vis[1] = true;
        int ans = INT_MAX;
        while(!q.empty()){
         int node = q.front().first;
         int dist = q.front().second;
         q.pop();
         for(auto it : adj[node]){
            ans = min(ans , it.second);
            if(!vis[it.first]){
                q.push({it.first,it.second });
                vis[it.first] = true;
            }
         }
        }
        return ans;
    }
};