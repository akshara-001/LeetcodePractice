class Solution {
public:
long long total;
  long long  solve(int source , vector<int>& vis, vector<vector<int>>& adj, int& visited){
    long long prev = visited;
    int curr = 0;
    queue<int> q;
    q.push(source);
    vis[source] = 1;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        curr++;
        visited++;
        for(auto it : adj[node]){
       if(vis[it] == 0){
        q.push(it);
        vis[it] = 1;
       }
        }
    }
    return 1LL*curr*(total - visited);
  }
    long long countPairs(int n, vector<vector<int>>& edges) {
       total = n;
        vector<vector<int>> adj(n);
        vector<int>vis(n, 0);
        for(auto it : edges){
            adj[it[1]].push_back(it[0]);
            adj[it[0]].push_back(it[1]);
        }
        long long  ans = 0;
        int visited = 0;
        for(int i = 0;i <n;i++)
        {
            if(vis[i] == 0){
                ans+=(solve(i,vis, adj, visited));
            }
        }
        return ans;
        
    }
};