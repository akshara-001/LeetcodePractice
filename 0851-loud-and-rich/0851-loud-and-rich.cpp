class Solution {
public:
  int bfs(vector<vector<int>>& adj,int n , vector<int>& quiet, int strt){
    queue<int> q;
    q.push(strt);
    int ans = quiet[strt];
    int node = strt;
    vector<int> vis(n,0);
    vis[strt]  = 1;
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        if(ans > quiet[curr]){
        ans = quiet[curr];
        node = curr;
        }
        for(auto it : adj[curr]){
          if(vis[it] == 0)q.push(it);
          vis[it] = 1;
        }
    }
    return node;
     

 }
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n = quiet.size();
        vector<vector<int>> adj(n);
        for(auto it : richer){
            int a = it[1];
            int b = it[0];
            adj[a].push_back(b);
        }
        vector<int> ans(n);
        for(int i  =0;i <n;i++){
            ans[i]  = bfs(adj,n, quiet, i);
        }
        return ans;

        
    }
};