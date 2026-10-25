class Solution {
public:
 long long pairs(int x, vector<int>& nums){
     int i = 0;
     int j = nums.size() - 1;
     long long  ans = 0;
     while(i < j){
        int sum = nums[i] + nums[j];
        if(sum <= x){ans+=(j - i);
        i++;
        }
        else j--;
     }
     return ans;
 }
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(), nums.end());
        long long up = pairs(upper, nums);
        long long low = pairs(lower - 1, nums);
        return up - low;
        
    }
};