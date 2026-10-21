class Solution {
public:
    int sumOfGoodSubsequences(vector<int>& nums) {
        const long long MOD = 1e9 + 7;
        const int MAXV = 100000;

        vector<long long> cnt(MAXV + 1, 0);
        vector<long long> sum(MAXV + 1, 0);

        for (int x : nums) {
            long long newCnt = 1;
            long long newSum = x;

            // Extend subsequences ending at x - 1
            if (x > 0) {
                newCnt = (newCnt + cnt[x - 1]) % MOD;
                newSum = (newSum + sum[x - 1]
                          + cnt[x - 1] * x) % MOD;
            }

            // Extend subsequences ending at x + 1
            if (x < MAXV) {
                newCnt = (newCnt + cnt[x + 1]) % MOD;
                newSum = (newSum + sum[x + 1]
                          + cnt[x + 1] * x) % MOD;
            }

            // Add newly formed subsequences to previous results
            cnt[x] = (cnt[x] + newCnt) % MOD;
            sum[x] = (sum[x] + newSum) % MOD;
        }

        long long ans = 0;

        for (int i = 0; i <= MAXV; i++) {
            ans = (ans + sum[i]) % MOD;
        }

        return static_cast<int>(ans);
    }
};