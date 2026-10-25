class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        unordered_map<int, int> mpp;
        for(int i = 0;i < n;i++){
            int diff = nums[i] - i;
            mpp[diff]++;
        }
        long long total = 1LL*n*(n - 1)/2LL;
        for(auto it : mpp){
            int curr = it.second;
           long long cur  = 1LL*curr*(curr - 1)/2LL;
           ans+=cur;
        }
        return total - ans;

    }
};