class Solution {
public:
    int longestIdealString(string s, int k) {
        int n = s.size();
        int ans= 1 ;
        unordered_map<char , int> mpp;
        for(int i = 0;i < n;i++){
            int curr = s[i] - 'a';
            int maxc = 1;
            for(int diff = 0;diff <=k;diff++){
                char t1 = (curr + diff) + 'a';
                char t2 = (curr - diff) + 'a';
                if(mpp.find(t1) != mpp.end()){
                  maxc = max(maxc, mpp[t1] + 1);
                }
                 if(mpp.find(t2) != mpp.end()){
                  maxc = max(maxc, mpp[t2] + 1);
                }
            }
            mpp[s[i]] = max(maxc, mpp[s[i]]);
            ans = max(ans , maxc);
        }
        return ans;
    }
};