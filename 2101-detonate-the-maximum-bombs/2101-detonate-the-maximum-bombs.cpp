class Solution {
public:
int bfs(vector<vector<int>>& adj, int source, int n) {
     vector<bool> vis(n , false);
       int cnt = 0;
        vis[source] = true;
        queue<int> q;
        q.push(source);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            cnt++;
            for(auto it : adj[node]){
               if(!vis[it]){
                q.push(it);
                vis[it] = true;
               }
            }
        }
        return cnt;
        

    }
    int maximumDetonation(vector<vector<int>>& bombs) {
        int n = bombs.size();
        vector<vector<int>> adj(n);
        for(int i= 0;i < n;i++){
            for(int j = i + 1;j < n;j++){
                int x1 = bombs[i][0];
                int y1 = bombs[i][1];
                int x2 = bombs[j][0];
                int y2 = bombs[j][1];
                int r1=  bombs[i][2];
                int r2 = bombs[j][2];
                long long d1 = 1LL*(x2 - x1)*(x2-x1);
                long long d2 = 1LL*(y2 - y1)*(y2 - y1);
                long double  dist = sqrt(d1 + d2);
                if(r1>=dist){
                    adj[i].push_back(j);
                }
                 if(r2>=dist){
                    adj[j].push_back(i);
                }
            }}
            int ans= 0;
            for(int i =0;i < n;i++){
                    int curr = bfs(adj , i, n);
                    ans = max(curr, ans);
                
            }
            return ans;


    }
};