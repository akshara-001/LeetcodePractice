class Solution {
public:
bool solve(int idx , vector<int>& subset, vector<int>& nums, int k , int target){
    if(idx == nums.size())return true;
    for(int i = 0;i < k;i++){
        if(subset[i] + nums[idx] <= target){
            subset[i]+=nums[idx];
            if(solve(idx + 1, subset, nums, k , target))return true;
            subset[i]-=nums[idx];
        }
        if(subset[i]==0)break;
    }
    return false;
}
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if(sum%k != 0)return false;
        sum = sum/k;
        sort(nums.rbegin(), nums.rend());
        if(nums[0] > sum)return false;
        vector<int>subset(k,0);
        return solve(0,subset, nums, k , sum);

        
    }
};