class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        for(int i = 0;i<nums.size();i++){
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(), nums.end());
        int i = 0;
        int j = nums.size() - 1;
        long long even = 0;
        long long odd = 0;
        while(i <=j){
            if(j == i){
                even+= (1LL*nums[j]*nums[j]);
                break;
            }
            even+= (1LL*nums[j]*nums[j]);
            odd+= (1LL*nums[i]*nums[i]);
            j--;
            i++;

        }
        return even - odd;
    }
};