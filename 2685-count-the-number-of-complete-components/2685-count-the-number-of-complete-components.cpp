class Solution {
public:
 int bfs(vector<vector<int>>& adj , int node , vector<bool>& vis){
    queue<int> q;
    vis[node] = true;
    q.push(node);
    int nodes = 0;
    int ed = 0;
    while(!q.empty()){
        int curr = q.front();
        nodes++;
        q.pop();
        ed+=(int)adj[curr].size();
        for(auto it : adj[curr]){
            if(!vis[it]){
                q.push(it);
                vis[it] = true;
            }
        }
    }
   int total = (nodes)*(nodes - 1)/2;
   if(ed/2 == total) return 1;
   return 0;
 }
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(auto it : edges){
            int a = it[0];
            int b = it[1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        int ans = 0;
        vector<bool> vis(n, false);
        for(int i = 0;i < n;i++){
            if(!vis[i]){
               ans+= bfs(adj , i , vis);
            }
        }
        return ans;
        
    }
};