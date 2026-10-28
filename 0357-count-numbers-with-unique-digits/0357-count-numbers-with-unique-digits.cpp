class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n == 0)return 1;
        if(n == 1) return 10;
      unordered_map<int, long long > mpp;
      mpp[1] = 10;
      for(int x = 2;x<=8;x++){
        long long ans = 9;
        int digits = 9;
        for(int p = 2;p<=x;p++){
          ans = ans*digits;
          digits--;
        }
        mpp[x] = ans;
      }
      long long ans = 0;
      for(int x = 1;x<=n;x++){
        ans+=(mpp[x]);
      }
return ans;
    }
};