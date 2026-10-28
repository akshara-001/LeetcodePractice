class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        int pairs = 0;
        int left = 0;
        unordered_map<int, int> mpp;
        for(auto it : nums){
            mpp[it]++;
        }
        for(auto it : mpp){
            int count = it.second;
            pairs+=(count/2);
            left+=(count%2);
        }
        return {pairs ,left};
    }
};