class Solution {
public:

    int longestSubsequence(vector<int>& arr, int difference) {
        int n = arr.size();
        vector<int> dp(n, 1);
        int maxc = 0;
        unordered_map<int, int> mpp;
        for(int i =0;i < n;i++){
            int num = arr[i] - difference;
            int len = 1;
            if(mpp.find(num)!= mpp.end()){
                len = max(mpp[num] + 1, len);
            }
            mpp[arr[i]] = max(mpp[arr[i]], len);
                maxc = max(mpp[arr[i]], maxc);
            
        }
        return maxc;

        
    }
};