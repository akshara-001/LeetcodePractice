class Solution {
public:
bool chck(int r, int c, int m ,int n){
    return (r >=0 && r < m && c>=0 && c < n);
}
int bfs(int r, int c , vector<vector<int>>& moveTime, int m , int n ){
    priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int, pair<int,int>>>> pq;
    pq.push({0,{0,0}});
    vector<vector<int>> dist(m , vector<int>(n , INT_MAX));
    dist[0][0] = 0;
    int dr[] = {-1,0,1,0};
    int dc[] = { 0,1,0,-1};
    while(!pq.empty()){
           int row = pq.top().second.first;
           int col =  pq.top().second.second;
           int time = pq.top().first;
           pq.pop();
           if(row == m - 1 && col == n- 1)return time;
            time++;
           for(int i = 0;i  <4;i++){
            int curr;
            int nr = dr[i] + row;
            int nc = dc[i] + col;
           if(chck(nr, nc, m, n)){
             int curr = max(time, moveTime[nr][nc] + 1 );
                if(dist[nr][nc] > curr) {
                    pq.push({curr, {nr, nc}});
                   dist[nr][nc] = curr;
                }
            }
           }

    }
    return INT_MAX;
}
    int minTimeToReach(vector<vector<int>>& moveTime) {
        int m = moveTime.size();
        int n = moveTime[0].size();
        return bfs(0,0,moveTime, m, n);
    }
};