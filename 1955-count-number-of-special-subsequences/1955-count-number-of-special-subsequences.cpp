class Solution {
public:
int mod = 1e9 + 7;
vector<vector<int>> dp;
  int solve(int i , int z , vector<int>& nums){
    if(i == nums.size()){
        if(z == 3)return 1;
        return 0;
    }
    if(dp[i][z] != -1)return dp[i][z];
    int p = 0;
    if(z == 0){
        if(nums[i] == 0){
            p = solve(i + 1, 1,nums);
        }
    }
    else if(z == 1){
        if(nums[i] == 0){
            p = solve(  i + 1, z, nums);
        }
        else if(nums[i] == 1){
            p = solve( i + 1, 2, nums);
        }
    }
    else if(z == 2){
        if(nums[i] == 1){
            p = solve(i + 1, z, nums)%mod;
        }
        else if(nums[i] == 2){
            p = solve(i + 1, 3, nums)%mod;
        }
    }
    else {
        if(nums[i] == 2){
            p = solve(i + 1, z, nums)%mod;
        }
    }
    int np = solve(i + 1, z, nums)%mod;
    return  dp[i][z] = (p + np)%mod;
  }
    int countSpecialSubsequences(vector<int>& nums) {
        dp.resize(nums.size(), vector<int>(4, -1));
       return solve(0,0,nums);
        
        
    }
};