class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for(int j = 0;j < n;j++){
            for(int i = 0;i < j;i++){
                if(nums[i] == nums[j])ans++;
            }
        }
        return ans;
    }
};