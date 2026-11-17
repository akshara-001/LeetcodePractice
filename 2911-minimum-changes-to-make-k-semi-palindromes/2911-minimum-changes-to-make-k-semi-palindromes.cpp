class Solution {
public:
vector<vector<int>> dp;
vector<vector<int>> cost;
int getcost(int i , int j , string& s ){
    int len = j - i + 1;
    int mincost = INT_MAX;
    if(cost[i][j]!=-1)return cost[i][j];
    for(int  k = 1;k < len;k++){
        if(len%k == 0){
            int curr = 0;
            for(int grp = 0;grp < k;grp++){
                int l = i  + grp;
                int r = l + (len/k - 1)*k;
                while(l <= r){
     if(s[l] != s[r])curr++;
     l+=k;
     r-=k;
                }

            }

            mincost = min(mincost , curr);
        }
    }
    return cost[i][j] = mincost;
    }
int solve(int start , int k, int n , string& s ){
    if(k == 0){
          if(start == n){
            return 0;
          }
          return INT_MAX;
    }
    if(start + 2*k > n)return INT_MAX;
    if(dp[start][k] != -1)return dp[start][k];
    int mincost = INT_MAX;
    for(int end  = start + 1 ;end<  n ;end++){
        int rem = solve(end + 1, k - 1, n , s );
        if(rem == INT_MAX)continue;
        int currcost =  getcost(start , end, s );
        mincost = min(mincost , currcost + rem);
    }
    return dp[start][k] = mincost;
}
    int minimumChanges(string s, int k) {
        int n = s.size();
        dp.assign(n , vector<int>(k + 1, -1));
        cost.assign(n , vector<int>(n , -1));
        return solve(0,k,s.size(),s);
    }
};