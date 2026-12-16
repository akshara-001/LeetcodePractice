class Solution {
public:
 int bfs(int node, int n ,vector<int>& passingFees, vector<vector<pair<int, int>>>& adj, int maxtime ){
priority_queue<pair<int, pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
pq.push({passingFees[node],{0,node}});
vector<int> dist(n, INT_MAX);
while(!pq.empty()){
    int fees = pq.top().first;
    int time  = pq.top().second.first;
    int curr = pq.top().second.second;
    pq.pop();
    if(curr == n - 1)return fees;
    if (time >= dist[curr]) continue;
    dist[curr] = time;
    for(auto it : adj[curr] ){
        int cost = it.second;
        int nxt = it.first;
        if(time  + cost <= maxtime){
       pq.push({fees + passingFees[nxt], {time + cost, nxt}});
        }
    }

}
return -1;
 }
    int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& passingFees) {
        int n = passingFees.size();
        vector<vector<pair<int,int>>>  adj(n);
        for(auto it : edges){
            int a  = it[0];
            int b = it[1];
            int time = it[2];
            adj[a].push_back({b, time});
            adj[b].push_back({a, time});
        }
        return bfs(0,n , passingFees, adj ,maxTime);

    }
};