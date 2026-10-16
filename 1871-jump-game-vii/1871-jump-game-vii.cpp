class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {
        int n  = s.size();
        vector<bool> dp(n , false);
        if(s[0] == '1')return false;
        dp[0] = true;
        int cnt  = 0;
        for(int i = 1 ;i< n;i++){
            if(i - maxJump - 1 >=0){
                if(dp[i - maxJump - 1] == true)cnt--;
            }
            if(i - minJump >= 0 && dp[i -minJump])cnt++;
            
            if(cnt > 0  && s[i] == '0'){
                dp[i] = true;
}
        }
        return dp[n - 1];
    }
};