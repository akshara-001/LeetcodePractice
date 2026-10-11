class Solution {
public:
vector<int> dp;
  int solve(int i,  vector<int>& nums , int k, vector<vector<int>> &trim ){
    if(i == nums.size())return 0;
    if(dp[i] != -1) return dp[i];
    int ans = INT_MAX;
    for(int j = i;j<nums.size();j++){
       int p = trim[i][j] + k + solve(j + 1, nums, k , trim);
       ans = min(ans, p);
    }
    return dp[i] = ans;
  }
    int minCost(vector<int>& nums, int k) {
        int n = nums.size();
        vector<vector<int>> trim(n , vector<int>(n));
        for(int i = 0;i <n;i++){
            unordered_map<int, int>mpp;
            int cnt = 0;
            for(int j = i;j<n;j++){
                if(mpp.find(nums[j]) != mpp.end()){
                    if(mpp[nums[j]] == 1)cnt+=2;
                    else cnt+=1;
                }
                mpp[nums[j]]++;
                trim[i][j] = cnt;

            }
        }
        dp.resize(n + 1, -1);
       dp[n] = 0;
       for(int i = n -1;i>=0;i--){
         int ans = INT_MAX;
    for(int j = i;j<nums.size();j++){
       int p = trim[i][j] + k + solve(j + 1, nums, k , trim);
       ans = min(ans, p);
    }
    dp[i] = ans;
       }
        return dp[0];
       
    }
};