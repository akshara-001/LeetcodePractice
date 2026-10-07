class Solution {
public:
/*vector<vector<vector<int>>> dp;
   bool solve(int i , int prev , int cnt,vector<int>& nums ){
    if(cnt == 3)return  dp[i][prev + 1][cnt] = true;
    if(i == nums.size()){
        return dp[i][prev + 1][cnt] = false;
    }
    if(dp[i][prev + 1][cnt] != - 1)return dp[i][prev + 1][cnt];
    bool p = false;
    bool np = false;
    if(prev == -1 || nums[i] > nums[prev]){
        p = solve(i + 1, i , cnt + 1, nums);
    }
    np = solve(i + 1, prev , cnt , nums);
    return dp[i][prev + 1][cnt] = np || p;
   }
   */
    bool increasingTriplet(vector<int>& nums) {
        int n = nums.size();
       /* dp.resize(n + 1, vector<vector<int>>(n +1,vector<int>(4, -1) ));
        return solve(0,-1,0,nums);
        */
        int fmin = INT_MAX;
        int smin = INT_MAX;
        for(int i = 0;i < n;i++){
           if(nums[i] <= fmin)fmin  =nums[i];
           else if(nums[i] <= smin)smin = nums[i];
           else return true;
        }
        return false;
    }
};