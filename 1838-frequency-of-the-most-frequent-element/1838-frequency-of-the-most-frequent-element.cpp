class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int i = 0;
        int j = 0;
        long long sum = 0;
        long long cost;
        int ans = 0;
        while(j < n){
           sum+=nums[j];
           cost = 1LL*nums[j]*(j - i + 1) - sum;
           while(i < n && cost > k){
            sum-=nums[i];
            i++;
            cost = 1LL*nums[j]*(j - i + 1) - sum;
           }
           if(cost <= k){
            ans = max(j - i  +1, ans);
           }
           j++;
        }
        return ans;
    }
};