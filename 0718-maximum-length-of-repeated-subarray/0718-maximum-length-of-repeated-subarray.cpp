class Solution {
public:
vector<vector<int>> dp;
   int solve(int i , int j ,vector<int>& nums1, vector<int>& nums2 ){
    if(i == nums1.size() || j == nums2.size())return 0;
    if(dp[i][j] != -1)return dp[i][j];
    int p = 0;
    if(nums1[i] == nums2[j] ){
        p = 1 + solve(i + 1, j + 1, nums1, nums2);
    }
    return dp[i][j] = p;
   }
    int findLength(vector<int>& nums1, vector<int>& nums2) {
          dp.assign(nums1.size(), vector<int>(nums2.size(), -1));
          int ans = 0;
          for(int i = 0;i < nums1.size();i++){
            for(int j = 0;j < nums2.size();j++){
                  ans = max(ans , solve(i,j,nums1, nums2));
            }
          }
          return ans;
    }
};