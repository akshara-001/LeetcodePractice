class Solution {
public:
    vector<int> numMovesStonesII(vector<int>& stones) {
        int n = stones.size();
        sort(stones.begin(), stones.end());
        int minc = INT_MAX;
        int maxc = INT_MIN;
        int j = 0;
        for(int i = 0;i < n;i++){
          while( j < n && stones[j] - stones[i] < n){
            j++;
          }
          int keep = j - i;
          if(keep == n-1 && stones[j - 1] - stones[i] == n - 2){
            minc = min(minc , 2);
          }
          else {
             minc = min(minc , n - keep);
          }
          
        }
      maxc =   max(
    stones[n-2] - stones[0],
    stones[n-1] - stones[1]
) - (n - 2);

        return {minc, maxc};
    }
};