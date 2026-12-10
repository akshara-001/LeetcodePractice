class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int , int > mpp;
        int n = nums.size();
        for(int i  =0 ;i < n;i++){
            mpp[nums[i]]=  i;
        }
        int m = operations.size();
        for(int i = 0 ;i < m;i++){
           int org = operations[i][0];
           int trgt = operations[i][1];
           int indx = mpp[org];
           nums[indx] = trgt;
           mpp.erase(org);
           mpp[trgt] = indx;
        }
        return nums;
    }
};