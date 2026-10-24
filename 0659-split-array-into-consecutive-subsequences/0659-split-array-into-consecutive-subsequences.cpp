class Solution {
public:
    bool isPossible(vector<int>& nums) {
        int n = nums.size();
        if(n < 3)return false;
        unordered_map<int , int > frq;
        unordered_map<int, int> need;
        for(auto it : nums)frq[it]++;
        for(int i = 0;i < n;i++){
            if(frq[nums[i]] == 0)continue;
            //case 1 
            if(need[nums[i]] > 0){
                need[nums[i]]--;
                frq[nums[i]]--;
                need[nums[i] + 1]++;
            }
            else if(frq[nums[i] + 1] > 0 && frq[nums[i] + 2] > 0){
                frq[nums[i] + 1]--;
                frq[nums[i] + 2]--;
                frq[nums[i]]--;
                need[nums[i] + 3]++;
            }
            else return false;
        }
        return true;
    }
};