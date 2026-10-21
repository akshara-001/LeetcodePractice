class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        long long ans = 0;
        int i = 0;
        int j  = 0;
        int n = nums.size();
        long long score = 0;
        long long sum = 0;
        while(j < n){
            sum+=nums[j];
            score = sum*(j - i + 1);
            while(i < n && score >= k){
               sum-=nums[i];
               score = sum*(j - i);
               i++;
            }
            if(score < k){
                ans+=(j - i + 1);
            }
            j++;
        }
        return ans;
    
    }
};