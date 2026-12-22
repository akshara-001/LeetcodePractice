class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mpp;
        for(auto it : s){
            mpp[it]++;
        }
        if(mpp.size() <= k)return 0;
        vector<pair<int,char>> arr;
        for(auto it : mpp){
            arr.push_back({it.second, it.first});
        }
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int ans = 0;
        int i = 0;
      while(i < n - k){
        ans+=arr[i].first;
        i++;
      }
      return ans;
        
        
    }
};