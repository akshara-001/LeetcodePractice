class Solution {
public:
    int maxProduct(vector<int>& nums) {
       int n = nums.size();
       int max1 = INT_MIN;
       int p = 1;
       int s = 1;
       for(int i = 0;i<n;i++){
        if(p ==0) p =1;
        if(s == 0) s=1;
        p = p*nums[i];
        s= s*nums[n - i -1];
        max1 = max(max1,max(p,s));
       }
       return max1;
       
    }
};