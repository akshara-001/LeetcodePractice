class Solution {
public:
    int minimizeSum(vector<int>& nums) {
     int sum = 0;
     sort(nums.begin(), nums.end());
     int num = nums[2];
     int n = nums.size();
     sum+=(min(nums[n-1] - num, min(nums[n - 3] - nums[0], nums[n - 2] - nums[1])));
     return sum;

    }
};