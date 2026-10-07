class Solution {
public:
vector<vector<int>> dp;
int solve(int i, int j , string& text1, string& text2){
    if(i == text1.size()  || j == text2.size()){
        return 0;
    }
    int np = 0;
    if(text1[i] == text2[j]){
        np = 1 + solve(i + 1, j + 1, text1, text2);
    }
    return max(np, max(solve(i + 1, j , text1, text2), solve(i , j + 1, text1, text2)));
}
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();
         dp.resize(n + 1 , vector<int>(m + 1, -1));
    for(int i = n ;i>=0;i--){
        for(int j = m;j>=0;j--){
            if(i == text1.size()  || j == text2.size()){
        dp[i][j] =  0;
        continue;
    }
      int np = 0;
    if(text1[i] == text2[j]){
        np = 1 + dp[i + 1][j + 1];
    }
    dp[i][j] =  max(np, max(dp[i + 1][j], dp[i][j + 1]));

        }
    }

        return dp[0][0];
    }
};