class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
         nums.erase(unique(nums.begin(), nums.end()), nums.end());
        int m = nums.size();
        int ans = n;
        int j = 0;
        int minc = INT_MAX;
        for(int i = 0;i < m;i++){
            while(j < m && nums[j] - nums[i] < n){
                j++;
            }
            int keep = j - i;
            minc = min(minc, n- keep);
        }
        return minc;


    }
};