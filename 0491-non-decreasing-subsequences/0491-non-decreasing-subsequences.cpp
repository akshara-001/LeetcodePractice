class Solution {
public:
set<vector<int>> ans;
    void solve(int curr , int prev ,vector<int> arr,  vector<int>& nums, int n ){
        if(curr == n ){
            if(arr.size() >= 2)
            ans.insert(arr);
           return;
        }
        if(prev == -1 || nums[prev] <= nums[curr]){
            vector<int> org = arr;
            arr.push_back(nums[curr]);
           solve(curr + 1, curr,arr, nums, n);
             arr = org;
            
        }
         solve(curr + 1, prev ,arr,  nums, n);
        
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<int> arr;
        solve(0,-1,arr, nums, nums.size());
        vector<vector<int>> f;
        for(auto it : ans){
            f.push_back(it);
        }
        return f;
    }
};