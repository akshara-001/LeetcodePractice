class Solution {
public:
  bool solve (int k ,vector<int>&nums, vector<int>& pref, vector<int>& suf , vector<int>& desc){
       for(int start = 0;start<nums.size() ;start+=k){
        int end = start + k - 1;
        int d = desc[end] - desc[start];
        if(nums[end] > nums[start])d++;
        if(d > 1)return false;
        if(pref[start] > suf[start])return false;
        
       }
       return true;
  }
  
    int sortableIntegers(vector<int>& nums) {
        int n = nums.size();
        // vector<int> sorted = nums;
        int ans = 0;
        // sort(sorted.begin(), sorted.end());
        vector<int> pref_max(n + 1, 0);
        vector<int> suf_min(n + 1, 0);
        for(int i = 1;i<=n;i++){
             pref_max[i] = max(pref_max[i - 1], nums[i - 1]);
        }
        suf_min[n - 1] = nums[n - 1];
        for(int i =  n - 2;i>=0;i--){
             suf_min[i] = min(suf_min[i + 1], nums[i]);
        }
        vector<int> desc(n, 0);
        for(int i = 1;i < n;i++){
           desc[i] = desc[i - 1];
           if(nums[i - 1] > nums[i]){
            desc[i]+=1;
           }
        }
        for(int i = 1;i*i<= n;i++){
            if(n%i == 0){
           if(solve(i , nums, pref_max, suf_min , desc))ans+=i;
            if(i != (n/i))
           if(solve(n/i , nums, pref_max, suf_min , desc)) ans+=(n/i);
            }
        }
        return ans;
    }
};