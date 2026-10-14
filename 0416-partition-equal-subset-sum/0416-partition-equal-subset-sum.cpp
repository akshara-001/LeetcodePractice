class Solution {
public:
vector<vector<int>> dp;
int solve(int i , int sum , vector<int>& nums){
    if(sum == 0)return dp[i][sum] = 1;
    if(i == nums.size()){
        if(sum == 0)return dp[i][sum] = 1;
        return dp[i][sum]  = 0;
    }
    if(dp[i][sum]!=-1)return dp[i][sum];
    int p = 0;
    if(sum - nums[i] >= 0){
     p= solve(i + 1, sum - nums[i], nums);
    }
    int np = solve(i + 1, sum ,nums);
    return dp[i][sum] = p ||np;
    }
    bool canPartition(vector<int>& nums) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if(sum%2 !=0)return false;
        sum = sum/2;
        dp.resize(nums.size() + 1, vector<int>(sum + 1, -1));
        return solve(0,sum, nums);

    }
};