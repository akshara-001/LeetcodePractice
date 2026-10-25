class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        int n = nums.size();
        set<pair<int,int>> st;
        unordered_map<int, int> mpp;
        for(auto it : nums){
            mpp[it]++;
        }
        for(int i = 0;i < n;i++){
            int t1 = nums[i] + k;
            int t2 = nums[i] - k;
            if(k == 0){
                if(mpp[nums[i]] >= 2)st.insert({nums[i], nums[i]});
                continue;
            }
            if(mpp.find(t1) != mpp.end()){
                st.insert({min(t1, nums[i]), max(t1, nums[i])});
            }
             if(mpp.find(t2) != mpp.end()){
                st.insert({min(t2, nums[i]), max(nums[i],t2)});
            }
        }
        return st.size();
    }
};