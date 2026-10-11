class Solution {
public:
vector<vector<int>> dp;
int solve(int i , int target , vector<int>& nums){
    if(target == 0){
       return 0;
    }
    if(i == nums.size() || target <0 )return INT_MIN;
    if(dp[i][target] != -1)return dp[i][target];
    int p = INT_MIN;
    if(target - nums[i] >= 0){
        p = solve(i + 1, target - nums[i], nums);
        if(p != INT_MIN)p+=1;
    }
    int np = solve(i + 1, target, nums);
    return dp[i][target]  = max(np , p);
}
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n =  nums.size();
                dp.resize(n + 1, vector<int>(target +1, -1));
       int ans = solve(0,target, nums);
       if(ans == INT_MIN)return -1;
       return ans;
    }
};