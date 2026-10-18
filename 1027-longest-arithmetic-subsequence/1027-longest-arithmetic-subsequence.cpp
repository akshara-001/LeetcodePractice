class Solution {
public:
    
    int longestArithSeqLength(vector<int>& nums) {
        int n = nums.size();
        vector<unordered_map<int,int>> dp(nums.size());
        int maxc = 0;
        for(int i =0;i  <n;i++){
            for(int j = 0;j < i;j++){
                int len = 2;
                int diff = nums[i] - nums[j];
                if(dp[j].count(diff)){
                    len = dp[j][diff] + 1;
                }
                dp[i][diff] = max(len , dp[i][diff]);
                maxc = max(maxc, dp[i][diff]);
                
            }
        }
        return maxc;
    }
};