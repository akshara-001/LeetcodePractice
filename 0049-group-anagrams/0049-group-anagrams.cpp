class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>>mpp;
        for(int i =0;i < n;i++ ){
            string sorted = strs[i];
            sort(sorted.begin(), sorted.end());
            mpp[sorted].push_back(strs[i]);
        }
        vector<vector<string>> ans;
       for(auto it :mpp){
        vector<string> curr = it.second;
        ans.push_back(curr);
       }
        return ans;

    }
};