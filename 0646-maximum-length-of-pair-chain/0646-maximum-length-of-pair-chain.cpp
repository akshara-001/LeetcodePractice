class Solution {
public:
 static bool cmp(vector<int>& a, vector<int>& b ){
   
    return a[1] < b[1];
}
    int findLongestChain(vector<vector<int>>& pairs) {
          int n = pairs.size();
          int l_r = INT_MIN;
        sort(pairs.begin(), pairs.end(), cmp);
        int ans = 0;
        for(auto it : pairs){
          if(it[0] > l_r){
            ans++;
            l_r = it[1];
          }
        }
        return ans;
      
    }
};