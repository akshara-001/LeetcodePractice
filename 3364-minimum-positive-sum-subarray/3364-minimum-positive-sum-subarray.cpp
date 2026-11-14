class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int ans = INT_MAX;
        for(int len = l; len <= r; len++){
            int sum = 0;
            int j = 0;
            int i = 0;
           while(j < nums.size()){
                sum+=nums[j];
                if(j - i + 1  > len){
                    sum-=nums[i];
                    i++;
                }
                 if((j - i   +1) == len){
                    if(sum > 0)
                    ans= min(ans, sum);
                 }
               
                j++;
               
            }
        }
        if(ans == INT_MAX || ans == 0)return -1;
        return ans;
    }
};