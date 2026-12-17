class Solution {
public:
vector<int> bfs(int node, int n , vector<vector<pair<int, int>>>& adj){
    priority_queue<pair<int, pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
    pq.push({0,{0,-1}});
    vector<vector<int>> dist(n, vector<int>(2, INT_MAX));  
    vector<int> ans(n, -1);
    dist[0][0] = 0;
    dist[0][1] = 0;
    while(!pq.empty()){
        int d = pq.top().first;
        int nod = pq.top().second.first;
        int col = pq.top().second.second;
        pq.pop();
        for(auto it : adj[nod]){
            int nxt_col = it.second;
            int nxt = it.first;
                if(col != nxt_col){
                   if(dist[nxt][nxt_col] > d + 1){
                    dist[nxt][nxt_col] = d + 1;
                    pq.push({d + 1, {nxt , nxt_col}});
                   }
                
            }
        }
    }
        for(int i = 0;i < n;i++){
            int a = min(dist[i][0], dist[i][1]);
            ans[i] = (a==INT_MAX)?-1:a;
        }
        return ans;
}
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<vector<pair<int, int>>> adj(n);
       
        //0 -- red , 1 -- blue, -1--nothing
        for(auto it : redEdges){
            int a = it[0];
            int b = it[1];
            adj[a].push_back({b,0 });
        }
         for(auto it : blueEdges){
            int a = it[0];
            int b = it[1];
            adj[a].push_back({b,1 });
        }
        return bfs(0,n,adj);


    }
};