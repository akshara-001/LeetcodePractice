class Solution {
public:
bool chck(int r , int c , int m, int n){
    return (r>=0 && c>=0 && r < m && c<n);
}
int solve(int r ,int c ,vector<vector<int>>& grid, int k ){
    int m = grid.size();
    int n = grid[0].size();
    vector<vector<vector<int>>> dist(m , vector<vector<int>>(n, vector<int>(k + 1, INT_MAX)));
    dist[0][0][0] = 0;
    priority_queue<pair<pair<int,int>,pair<int,int>>, vector<pair<pair<int,int>,pair<int,int>>>, greater<pair<pair<int,int>,pair<int,int>>>> pq;
    if(grid[0][0] == 1){
        pq.push({{0,1}, {0,0}});
    }
    else {
         pq.push({{0,0}, {0,0}});
    }
    int dr[] = {-1,0,1,0};
    int dc[] = {0,1,0,-1};
        while(!pq.empty()){
        int d = pq.top().first.first;
        int obs = pq.top().first.second;
        int row = pq.top().second.first;
        int col = pq.top().second.second;
        pq.pop();
        if(dist[row][col][obs] < d)continue;
        if(row == m - 1 && col == n-1)return d;
        for(int i =0;i  < 4;i++){
            int nr = dr[i] + row;
            int nc = dc[i] + col;
            if(chck(nr, nc , m , n)){
                if(grid[nr][nc] == 1 && obs < k){
                    if(dist[nr][nc][obs + 1] > d + 1){
                    pq.push({{d  + 1, obs + 1}, {nr, nc}});
                    dist[nr][nc][obs + 1] = d + 1;
                    }
                }
                if(grid[nr][nc] == 0){
                    if(dist[nr][nc][obs] > d + 1){
                    pq.push({{d  + 1, obs}, {nr, nc}});
                    dist[nr][nc][obs] = d + 1;
                    }
                }
            }
        }

    }
    return -1;

}
    int shortestPath(vector<vector<int>>& grid, int k) {
        if(grid[0][0] == 1 && k < 1)return -1;
        return solve(0,0,grid,k);
    }
};