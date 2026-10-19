class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> lis;
        for(int i =0;i<nums.size();i++){
            if(!lis.empty() && lis.back() >= nums[i]){
                auto it = lower_bound(lis.begin(), lis.end() ,nums[i]);
                int idx = it - lis.begin();
                lis[idx] = nums[i];
            }
            else lis.push_back(nums[i]);
        }
        return lis.size();
    }
};