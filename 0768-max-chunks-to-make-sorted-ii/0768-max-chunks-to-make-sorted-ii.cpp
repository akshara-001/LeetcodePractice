class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        int n = arr.size();
        vector<int> pref(n);
        vector<int> suff(n);
        pref[0] = arr[0];
        int cnt = 0;
        for(int i = 1;i < n;i++){
         pref[i] = max(pref[i - 1], arr[i]);
        }
        suff[ n - 1] = arr[n - 1];
        for(int i = n - 2;i >=0;i--){
         suff[i] = min(suff[i + 1], arr[i]);
        }
        cnt+=1;
        for(int i = 0;i < n - 1;i++){
            if(pref[i] <= suff[i + 1])cnt++;
        }
        
        return cnt;


    }
};