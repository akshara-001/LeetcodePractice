class Solution {
public:
    int countLargestGroup(int n) {
        int maxc = 0;
        unordered_map<long long , int> mpp;
        for(int x = 1;x<=n;x++){
            long long  sum = 0;
            int d = x;
            while(d > 0){
        sum+=(d%10);
        d= d/10;
            }
            mpp[sum]++;
            maxc = max(mpp[sum], maxc);

        }
        int cnt = 0;
        for(auto it : mpp){
            if(it.second == maxc)cnt++;
        }
        return cnt;

    }
};