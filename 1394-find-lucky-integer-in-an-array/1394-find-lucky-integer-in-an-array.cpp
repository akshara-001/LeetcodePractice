class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int, int > frq;
        for(auto it : arr){
            frq[it]++;
        }
        int ans = INT_MIN;
        for(auto it:frq){
      if(it.first == it.second){
        ans= max(ans, it.first);
      }
        }
        if(ans == INT_MIN)return -1;
        return ans;

    }
};