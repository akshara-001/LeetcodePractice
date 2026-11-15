class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int n = arr.size();
        int mod = 1e9 + 7;
        vector<int> pref(n, 0);
        pref[0] = arr[0];
        for(int i =1;i < n;i++){
        pref[i] = pref[i - 1] + arr[i];
        }
        int odd = 0;
        int ans = 0;
        int even = 1;
        for(int i = 0;i < n;i++){
            if(pref[i]%2 == 0){
                ans = (ans%mod + odd%mod)%mod;
                even = (even%mod + 1)%mod;
            }
            else {
               ans = (ans%mod + even%mod)%mod;
               
               odd = (odd%mod + 1)%mod;
            }
           

        }
        return ans%mod;

    }
};