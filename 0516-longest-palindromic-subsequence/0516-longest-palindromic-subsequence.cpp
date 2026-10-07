class Solution {
public:
vector<vector<int>> dp;
    int longestPalindromeSubseq(string s) {
        string text2 = s;
        reverse(text2.begin(), text2.end());
          int n = s.size();
        int m = text2.size();
         dp.resize(n + 1 , vector<int>(m + 1, -1));
    for(int i = n ;i>=0;i--){
        for(int j = m;j>=0;j--){
            if(i == s.size()  || j == text2.size()){
        dp[i][j] =  0;
        continue;
    }
      int np = 0;
    if(s[i] == text2[j]){
        np = 1 + dp[i + 1][j + 1];
    }
    dp[i][j] =  max(np, max(dp[i + 1][j], dp[i][j + 1]));

        }
    }

        return dp[0][0];
    }
};