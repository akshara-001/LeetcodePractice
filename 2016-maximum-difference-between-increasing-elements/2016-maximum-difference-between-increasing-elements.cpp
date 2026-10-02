class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int minc = INT_MAX;
        int maxp = 0;
        for(int i = 0;i <nums.size();i++ ){
            minc = min(minc, nums[i]);
            maxp = max(maxp, nums[i] - minc);
        }
        if(maxp == 0)return -1;
        return maxp;
    }
};