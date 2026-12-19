class Solution {
public:
int bfs (int node,vector<vector<int>>& graph, int n){
    int mask = (1 << n) - 1;
    queue<pair<int,int>> q;
    int ini  = 0;
    vector<vector<bool>> vis(n, vector<bool>(1 << n, false));
    vis[node][ini|(1 <<node)] = true;
    int dist = 0;
    q.push({node,ini|(1 <<node)});
    while(!q.empty()){
        int total = q.size();
        for(int i = 0;i < total;i++){
        int curr = q.front().first;
        int cmask = q.front().second;
        q.pop();
        if(cmask == mask)return dist;
        for(auto it : graph[curr]){
            int newmask = cmask | (1 << it);
            if(!vis[it][newmask]){
                q.push({it, newmask});
                vis[it][newmask] = true;
            }
        }
        }
        dist++;

    }
    return INT_MAX;
}

    int shortestPathLength(vector<vector<int>>& graph) {
        int n = graph.size();
        int ans= INT_MAX;
        for(int i = 0;i < n;i++){
            ans = min(ans, bfs(i, graph , n));
        }
        return ans;
        

      
    }
};