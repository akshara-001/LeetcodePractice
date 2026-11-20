class Solution {
public:
    int maxSelectedElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int ans =  0;
        unordered_map<int,int> mpp;
        for(auto it : nums){
             int a = mpp[it - 1] + 1;
            int b = mpp[it] + 1;
              mpp[it] = max(mpp[it], a);
              mpp[it + 1] = max(mpp[it + 1],b);
             
            ans = max(ans, max(mpp[it], mpp[it +1]));
        }
        return ans;
    }
};