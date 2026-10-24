class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int, int> mpp;
        int maxc = 0;
        for(auto it : nums){
            if(it%2 == 0){
                mpp[it]++;
                maxc  = max(mpp[it], maxc);
            }
        }
        int ans = INT_MAX;
        for(auto it : mpp){
         if(it.second == maxc){
            ans = min(ans, it.first);
         }
        }
        if(ans == INT_MAX)return -1;
        return ans;
    }
};