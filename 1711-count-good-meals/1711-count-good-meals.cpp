class Solution {
public:
 int con  = 1e9 + 7;
    int countPairs(vector<int>& deliciousness) {
        int n = deliciousness.size();
        unordered_map<int , int> mpp;
        long long  cnt = 0;
        for(int i = 0;i < n;i++){
                  for(int j = 0;j  <= 21;j++){
                    long long rem = (1LL<<j) - deliciousness[i];
                    if(rem < 0)continue;
                    if(mpp.find(rem) != mpp.end()){
                        cnt+=mpp[rem];

                    }
                  }
                  mpp[deliciousness[i]]++;
        }
        int cntf = cnt%(con);
        return cntf;

    }
};