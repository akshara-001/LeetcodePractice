class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> lis;
        for(auto it : nums){
            if(lis.empty() || lis.back() < it){
                lis.push_back(it);
            }
            else {
                auto l_b = lower_bound(lis.begin(), lis.end(), it);
                int ind = l_b - lis.begin();
                lis[ind]  = it;
            }
        }
        return lis.size();
    }
};