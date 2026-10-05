class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if(x == sum)return n;
         sum = sum - x;
        int i = 0;
        int j = 0;
        int maxc = 0;
        long long  s = 0;
        while(j < n){
          s+=nums[j];
          while(i < n && s > sum){
            s-=nums[i];
            i++;
          }
          if(s == sum)maxc = max(j - i + 1, maxc);
          j++;
        }
        if(maxc == 0)return -1;
        return n - maxc;
    }
};