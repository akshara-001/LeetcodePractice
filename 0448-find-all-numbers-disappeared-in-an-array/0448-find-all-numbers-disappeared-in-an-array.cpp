class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
           int n = nums.size();
           vector<int> ans;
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
            if(nums[i] > 0)ans.push_back(i + 1);
        }
        return ans;
        
    }
};