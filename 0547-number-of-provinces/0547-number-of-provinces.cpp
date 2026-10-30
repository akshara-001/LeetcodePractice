class Solution {
public:
  void bfs(vector<vector<int>>& adj, int source, vector<bool>& vis) {
        vis[source] = true;
        queue<int> q;
        q.push(source);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto it : adj[node]){
               if(!vis[it]){
                q.push(it);
                vis[it] = true;
               }
            }
        }
        

    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
          vector<vector<int>> adj(n);
          for(int i = 0;i < n;i++){
            for(int j =0 ;j < n;j++){
                if(isConnected[i][j] == 1){
            adj[i].push_back(j);
             adj[i].push_back(j);
                }
            }
          }
            vector<bool> vis(n , false);
            int cnt= 0;
            for(int i =0;i < n;i++){
                if(!vis[i]){
                    bfs(adj , i ,vis);cnt++;
                }
            }
            return cnt;
    }
};