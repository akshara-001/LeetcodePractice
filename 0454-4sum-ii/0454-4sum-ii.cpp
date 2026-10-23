class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        int n = nums1.size();
        unordered_map<long long , int> mpp1;
        unordered_map<long long , int> mpp2;
        for(int i = 0;i < n;i++){
            for(int j = 0;j < n;j++){
                long long  sum = nums1[i] + nums2[j];
                mpp1[sum]++;
            }
        }
          for(int i = 0;i < n;i++){
            for(int j = 0;j < n;j++){
                long long  sum = nums3[i] + nums4[j];
                mpp2[sum]++;
            }
        }
        int ans = 0;
        for(auto it : mpp1){
            long long  rem = 0 - it.first;
            if(mpp2.find(rem) != mpp2.end()){
                ans+=(mpp1[it.first]*mpp2[rem]);
            }

        }
        return ans;
        
    }
};