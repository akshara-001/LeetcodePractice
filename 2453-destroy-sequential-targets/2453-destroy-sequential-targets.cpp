class Solution {
public:
    int destroyTargets(vector<int>& nums, int space) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        int maxc = 0;
        int maxmod = 0;
        int ans  = INT_MAX;
        //mod->cnt
        for(int i = 0;i < n;i++){
            mpp[nums[i]%space]++;
            if(mpp[nums[i]%space] >= maxc){
                maxc = mpp[nums[i]%space];
            }
        }


        for(int i = 0;i < n;i++){
           if(mpp[nums[i]%space] == maxc){
            ans = min(ans , nums[i]);
           }
        }
        return ans;
       

    }
};