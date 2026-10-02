class Solution {
public:
    int sumOfBeauties(vector<int>& nums) {
        int n  = nums.size();
        vector<int> p_max(n , -1);
        vector<int> s_min(n,INT_MAX);
        for(int i = 1;i < n;i++){
            p_max[i] = max(p_max[i - 1], nums[i - 1]);
        }
        for(int i = n - 2;i >=0;i--){
            s_min[i] = min(s_min[i + 1], nums[i + 1]);
        }
        int ans = 0;
        for(int i  = 1;i<n - 1;i++){
     if(p_max[i] < nums[i] && s_min[i] > nums[i]){
        ans+=2;
     }
     else if(nums[i - 1] < nums[i] && nums[i] < nums[i + 1])ans+=1;
     
        }
        return ans;


    }
};