class Solution {
public:
    int digArtifacts(int n, vector<vector<int>>& artifacts, vector<vector<int>>& dig) {
        vector<vector<int>> grid(n  , vector<int>(n , -1));
        unordered_map<int,int> mpp;
        int art = 0;
        for(int i = 0;i < artifacts.size();i++){
            int cells = 0;
            int r1 = artifacts[i][0];
            int c1  = artifacts[i][1];
            int r2  = artifacts[i][2];
            int c2  = artifacts[i][3];
           /* if(grid[r1][c1] == -1){
                grid[r1][c1] = art;
                cells++;
            }
            if(grid[r1][c2] == -1){
                grid[r1][c2] = art;
                cells++;
            }
            if(grid[r2][c1] == -1){
                grid[r2][c1] = art;
                cells++;
            }
            if(grid[r2][c2] == -1){
                grid[r2][c2] = art;
                cells++;
            }
            mpp[art] = cells;
            art++;
            */
            for (int r = r1; r <= r2; r++) {
    for (int c = c1; c <= c2; c++) {
        grid[r][c] = art;
        cells++;
    }
}
mpp[art] = cells;
art++;

        }
        int ans = 0;
        for(int i = 0;i<dig.size();i++){
            int r = dig[i][0];
            int c = dig[i][1];
            if(grid[r][c] != -1){
            mpp[grid[r][c]]--;
            if(mpp[grid[r][c]] == 0)ans++;
            }
            grid[r][c] = -1;
        }
        return ans;
    }
};