class Solution {
public:
vector<int> dp;
int solve(int i,vector<int>& nums , unordered_map<int,int>& mpp){
    if(i >= nums.size())return 0;
    if(dp[i] != -1)return dp[i];
    int cnt = mpp[nums[i]] - i + 1;
    int nxt = mpp[nums[i]] + 1;
    if(mpp.find(nums[i] + 1)!= mpp.end()){
        nxt = mpp[nums[i] + 1] + 1;
    }
    int p = nums[i]*cnt + solve(nxt , nums , mpp);
    int np = solve(mpp[nums[i]] + 1, nums, mpp);
    return dp[i] = max(p,np);
}
    int deleteAndEarn(vector<int>& nums) {
        unordered_map<int,int> mpp;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        dp.resize(n + 1, -1);
        for(int i = 0;i < n;i++){
            mpp[nums[i]] = i;
        }
        return solve(0,nums, mpp);
    }
};