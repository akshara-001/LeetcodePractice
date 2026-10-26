class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int , vector<int> > mpp;
        for(int i =0 ;i< n;i++){
          mpp[nums[i]].push_back(i);
        }
        for(auto it : mpp){
            if(it.second.size() >=2){
                vector<int> curr = it.second;
                for(int i =1;i<curr.size();i++){
                      if(abs(curr[i] - curr[i - 1]) <= k) return true;
                }
            }
        }
        return false;

    }
};