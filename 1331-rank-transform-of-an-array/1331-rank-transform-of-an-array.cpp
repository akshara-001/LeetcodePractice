class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n = arr.size();
        int rnk = 1;
        int i = 0;
        vector<int> org = arr;
        sort(arr.begin(), arr.end());
        vector<int> ans;
        unordered_map<int, int> mpp;
        while(i < n){
            mpp[arr[i]] = rnk;
            i++;
          while(i < n && arr[i] == arr[i - 1]){
            i++;
          }
          rnk++;
        }
        for(int i = 0 ;i < n;i++){
            ans.push_back(mpp[org[i]]);
        }
        return ans;
    }
};