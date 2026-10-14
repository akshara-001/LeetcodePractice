class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
         string ans = "";
         int cnt = 9;
         int i = 0;
         int f_s = 0;
        while(ans.size() < num){
              while(ans.size() < num && sum - cnt >= 0){
                ans+=(cnt + '0');
                sum-=cnt;
              }
              if(cnt > 0)
              cnt--;
        }
        if(sum != 0)return "";
        
        return ans;
    }
};