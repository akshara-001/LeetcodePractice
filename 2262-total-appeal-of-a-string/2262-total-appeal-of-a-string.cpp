class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int n = s.size();
        vector<int> last(26,-1);
        for(int i = 0;i < n;i++)
        {
            int prev =  last[s[i] - 'a'];
            ans+=((i - prev)*1LL*(n - i));
            last[s[i] - 'a'] = i;
        }
        return ans;
    }
};