class Solution {
public:
vector<vector<int>> dp;
int solve(int i , int balance , string& s ){
    if(balance  < 0)return false;
    if(i == s.size()){
        if(balance == 0){
            return  dp[i][balance] = 1;
        }
        return dp[i][balance] =  0;
    }
    if(dp[i][balance] != - 1) return dp[i][balance];
    int curr = 0;
    if(s[i] == '('){
      curr =   solve(i + 1, balance + 1, s);
    }
    else if (s[i] == ')'){
         curr =   solve(i + 1, balance - 1, s);
    }
    else {
        int op, cl, n = 0;
        op = solve(i + 1, balance + 1, s);
        cl =  solve(i + 1, balance - 1, s);
        n = solve(i  + 1, balance , s );
        curr = op || cl || n;
    }
    return dp[i][balance] = curr;
}
    bool checkValidString(string s) {
        int n  = s.size();
        dp.resize(n + 1, vector<int>(n  + 1, -1));
      return  solve(0,0,s);
    }
};