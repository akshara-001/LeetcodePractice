class Solution {
public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto it : edges){
            adj[it[0]].push_back({it[1],it[2]});
        }
        priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq;
        vector<vector<int>> dist(n, vector<int>(k + 1, INT_MAX));
        if(k <=0)return -1;
        pq.push({0,0,1});
        dist[0][1] = 0;
        while(!pq.empty()){
            auto [d, node, cnt] = pq.top();
            pq.pop();
            if(d > dist[node][cnt]) continue;
            for(int i = 0;i < adj[node].size();i++){
                int nxt = adj[node][i].first;
                int w = adj[node][i].second;
                int countnxt = cnt;
                if(labels[node] == labels[nxt])countnxt++;
                else countnxt = 1;
                if(countnxt>k)continue;
                if(dist[nxt][countnxt] > d + w){
                   dist[nxt][countnxt]  = d + w;
                   pq.push({dist[nxt][countnxt], nxt , countnxt});
                }
                
            }
        }
        int ans = *min_element(dist[n-1].begin(), dist[n-1].end());
        return ans == INT_MAX?-1:ans;



    }
};