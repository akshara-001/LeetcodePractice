class Solution {
public:
    int maxSum(vector<int>& nums, int k) {
        int mod = 1e9 + 7;
        int n = nums.size();
        unordered_map<int, int> mpp;
        for(int i = 0;i < n;i++){
            for(int k =0;k <32;k++){
              int bit =  (1<<k)&nums[i];
               if(bit != 0){
                mpp[k]++;
               }
            }
        }
        int sum = 0;
        while(k--){
            long long  curr = 0;
           for(int i = 0 ;i < 32;i++){
            if(mpp[i] > 0){
                curr|= (1LL<<i);
                mpp[i]--;
            }
           }
          sum = (sum + curr*curr%mod)%mod;

        }
        return sum;
        
    }
};