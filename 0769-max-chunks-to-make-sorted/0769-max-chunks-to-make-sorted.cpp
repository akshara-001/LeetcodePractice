class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        vector<int> sorted(arr.begin(), arr.end());
        sort(sorted.begin(), sorted.end());
        unordered_map<int,int> mpp1;
        int cnt = 0;
        unordered_map<int, int> mpp2;
        for(int i = 0;i < arr.size();i++){
            mpp1[arr[i]]++;
            mpp2[sorted[i]]++;
            bool flag = true;
            for(auto it : mpp1){
                if(it.second != mpp2[it.first]){
                    flag = false;
                    break;
                }
            }
            if(flag){
                cnt++;
            }
        }
        return cnt;
    }
};