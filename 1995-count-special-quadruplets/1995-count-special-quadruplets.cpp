class Solution {
public:
    int countQuadruplets(vector<int>& nums) {
        int n = nums.size();
       int ans = 0;
       unordered_map<int , int> mpp;
       for(int c = n - 2;c>= 2;c--){
        mpp[nums[c + 1]]++;
        for(int j = 0;j < c -1;j++){
            for(int i = j + 1;i < c;i++){
                int sum = nums[i] + nums[j] + nums[c];
                ans+=mpp[sum];

            }
        }
       }
       return ans;
        
    }
};