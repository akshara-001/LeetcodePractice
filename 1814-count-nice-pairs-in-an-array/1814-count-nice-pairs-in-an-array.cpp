class Solution {
public:
    int countNicePairs(vector<int>& nums) {
        int mod = 1e9 + 7;
        unordered_map<int, int > mpp;
        for(auto it : nums){
            string curr = to_string(it);
            reverse(curr.begin(),curr.end());
            int nxt = stoi(curr);
            mpp[it - nxt] = (mpp[it - nxt]%mod + 1)%mod;
        }
        long long  ans = 0;
        for(auto it : mpp){
             long long  curr = 1LL*it.second*(it.second - 1)%mod;
curr = curr * 500000004LL % mod; //(way of dividing by2 under modulo)
ans = (ans + curr)%mod;
        }
        return ans;

    }
};