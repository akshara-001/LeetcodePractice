class Solution {
public:
bool chck(int r , int c , int m ,int n ){
    return (r >= 0 && c >=0 && r < m && c < n);
}
 vector<int> solve(int r , int c , vector<vector<int>>& grid, int m , int n ){
    queue<pair<int, int>> q;
    int r1, c1 , r2 , c2;
    r1 = r;
    c1 = c;
    r2 = -1;
    c2 = -1;
    q.push({r, c});
    grid[r][c] = -1;
    while(!q.empty())
    {
        int row = q.front().first;
        int col = q.front().second;
        r2 = max(r2, row);
        c2 = max(c2, col);
        q.pop();
         int dr[] = {-1,0,1,0};
         int dc[] = {0,1,0,-1};
         for(int i =0;i < 4;i++){
            int nr = dr[i] + row;
            int nc = dc[i]  + col;
            if(chck(nr, nc , m ,n ) && grid[nr][nc] == 1){
                grid[nr][nc] = -1;
             q.push({nr, nc});
            }
         }
    }
    return {r1,c1,r2,c2};
 }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size();
        int n  = land[0].size();
        for(int i = 0;i < m;i++){
            for(int j=0;j < n;j++){
                if(land[i][j] == 1){
                    vector<int>curr = solve(i,j,land, m , n);
                    ans.push_back(curr);
                }
            }
        }
        return ans;
        
    }
};