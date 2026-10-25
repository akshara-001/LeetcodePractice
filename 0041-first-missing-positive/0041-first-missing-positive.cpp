class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        //all ignored values mark for ignorance 
        for(int i =0;i < n;i++){
            if(nums[i] < 1 || nums[i] > n){
                nums[i] = n  + 1;
            }
        }
        // when i find that number mark the cell 
        for(int i =0; i< n;i++){
            if(abs(nums[i]) >= 1 && abs(nums[i]) <= n ){
                if(nums[abs(nums[i]) - 1] > 0){
                int curr = -nums[abs(nums[i])  - 1];
                nums[abs(nums[i]) - 1] = curr;
                }
            }
        }
        for(int i =0;i < n;i++){
            if(nums[i] > 0)return i + 1;
        }
        return n  + 1;
    }
};