class Solution {
public:
    int minAbsDifference(vector<int>& nums, int goal) {
        int n = nums.size();
        int mid = n/2;
        vector<int> left(nums.begin(), nums.begin() + mid);
        vector<int> right(nums.begin() + mid, nums.end());
        vector<long long> leftS;
        vector<long long> rightS;
        int len1 = n/2;
        int len2 = n - len1;
        int s_b1 = pow(2,len1);
        int s_b2 = pow(2, len2);
        //left part
        for(int i =0;i < s_b1;i++){
            long long sum = 0;
            for(int idx = 0;idx<len1;idx++){
                if(i & (1<<idx))sum+=left[idx];
            }
            leftS.push_back(sum);
        }
        //right part
        for(int i =0;i < s_b2;i++){
            long long sum = 0;
            for(int idx = 0;idx<len2;idx++){
                if(i & (1<<idx))sum+=right[idx];
            }
            rightS.push_back(sum);
        }
       sort(rightS.begin(), rightS.end());
       long long  ans = INT_MAX;
       for(int i = 0;i <leftS.size();i++){
          long long  rem = goal - leftS[i];
          auto f = lower_bound(rightS.begin(), rightS.end(),rem);
          int idx1 = f - rightS.begin();
           if(idx1 >= 0 && idx1 < rightS.size())
           ans = min(ans , llabs(rem - rightS[idx1]));
          auto s  = upper_bound(rightS.begin(), rightS.end(),rem);
          s--;
          int idx2 = s - rightS.begin();
           if(idx2 >= 0 && idx2 < rightS.size())
           ans = min(ans , llabs(rem - rightS[idx2]));
          
          
       }
       return (int)ans;
    }
};