class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for(int i = 0;i <n;i++ ){
           long long  totl_lcm = 1;
           long long   totl_gcd = 0;
           long long  prod = 1;
            for(int j = i;j < n;j++){
                prod = prod*nums[j];
                if(prod > 1e9)break;
                totl_lcm = lcm(totl_lcm, nums[j]);
                totl_gcd = gcd(totl_gcd, nums[j]);
                if(prod == totl_lcm*totl_gcd){
                    ans = max(ans , j - i + 1);
                }

            }
        }
        return ans;
    }
};