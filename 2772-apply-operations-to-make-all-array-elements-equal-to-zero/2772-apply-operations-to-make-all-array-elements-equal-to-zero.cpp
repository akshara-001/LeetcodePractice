class Solution {
public:
    bool checkArray(vector<int>& nums, int k) {
        int n = nums.size();
        int active = 0;
        vector<int> diff(n + 1, 0);
        for(int i = 0;i < n;i++){
            active+=diff[i];
            int x = nums[i]-active;
            if(x < 0)return false;
            if(x > 0){
            if(i+k>n)return false;
            diff[i]+=x;
                active+=x;
            diff[i+k]-=x;
            }
        }
        return true;
    }
};