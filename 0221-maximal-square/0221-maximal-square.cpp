class Solution {
public:
vector<vector<int>> dp;
int maxi =0;
   int solve(int i , int j , vector<vector<char>>& matrix, int m , int n ){
    if(i ==  m|| j == n)return 0;
    if(dp[i][j] != - 1)return dp[i][j];
    int d  = solve(i + 1, j , matrix, m , n );
    int di = solve(i + 1, j + 1, matrix, m, n);
    int r = solve(i , j + 1, matrix ,  m , n );
     if(matrix[i][j] == '1'){
       maxi = max(maxi , 1 + min(di, min(d, r)));
       return dp[i][j] = 1 + min(di , min(d, r));
     }
     else return  dp[i][j] = 0;
   }
    int maximalSquare(vector<vector<char>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        dp.resize(m  + 1, vector<int>(n + 1, -1));
       solve(0,0,matrix,m,n);
       return maxi*maxi;
        
    }
};