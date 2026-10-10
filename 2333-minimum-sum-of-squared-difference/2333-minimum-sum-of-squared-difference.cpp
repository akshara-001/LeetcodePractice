class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
       long long  k = 1LL*k1 + k2;
        unordered_map<int, int> mpp;
        long long  total = 0;
        int m_d = INT_MIN;
        for(int i = 0;i < n;i++){
            int d  = abs(nums1[i] - nums2[i]);
            total+=d;
            m_d = max(d, m_d);
            mpp[d]++;
        }
        if(total <= k)return 0;
        while( m_d > 0 && k > 0){
         long long  cnt = mpp[m_d];
         if(cnt == 0){
            m_d--;
            continue;
         }
          if(k >= cnt){
             k-=cnt;
             mpp[m_d] = 0;
             mpp[m_d - 1]+=cnt;
             m_d = m_d - 1;
          }
          else {
            mpp[m_d]-=k;
            mpp[m_d - 1]+=k;
             k = 0;

          }
        }
        long long ans = 0;
        for(auto it : mpp){
            int d = it.first;
            int cnt = it.second;
            ans+= (1LL)*cnt*d*d;
        }
        return ans;

    }
};