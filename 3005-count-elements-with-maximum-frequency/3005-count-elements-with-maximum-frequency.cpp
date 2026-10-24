class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int > mpp;
        int maxc = 0;
        for(auto it: nums){
         mpp[it]++;
         maxc = max(mpp[it], maxc);
        }
        int ans = 0;
        for(int i =0 ;i < n;i++){
          if(mpp[nums[i]] == maxc){
            ans++;
          }
        }
        return ans;
    }
};