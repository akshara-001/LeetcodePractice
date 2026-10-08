class Solution {
public:
vector<vector<int>> dp;
int ans = 0;
int solve(int i , int j ,string& word, int split ){
    if(i == j)return 1 ;
    if(i  > j)return 0;
    if(dp[i][j] != - 1)return dp[i][j];
    int len = 0;
    if(word[i] == word[j]){
        len = 2 + solve(i + 1, j - 1,word, split);
        if(i<split && j>= split ){
            ans = max(ans , len);
        }
    }
    else {
        len  = max(solve(i + 1, j , word, split), solve(i, j - 1, word , split));
    }
    return dp[i][j] = len;

}
    int longestPalindrome(string word1, string word2) {
        string word = word1 + word2;
        int split = word1.size();
        int n  = word.size();
        dp.resize(n , vector<int>(n , -1));
        solve(0,word.size() - 1, word, split);
        return ans;
        
    }
};