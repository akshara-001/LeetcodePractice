class Solution {
public:
    int minimumDifference(vector<int>& nums) {
        int n = nums.size();
        int mid = n/2;
        int len1 = mid;
        int len2 = n - len1;
        vector<int>left(nums.begin(),nums.begin() + mid);
        vector<int>right(nums.begin() + mid , nums.end());
        long long total = accumulate(nums.begin(),nums.end(),0LL);
        vector<vector<long long >> leftS(len1 + 1);
        vector<vector<long long >> rightS(len2 + 1);

        int s_b1 = pow(2,len1);
        int s_b2 = pow(2, len2);
        //left part
        for(int i =0;i < s_b1;i++){
            long long sum = 0;
            int cnt = 0;
            for(int idx = 0;idx<len1;idx++){
                if(i & (1<<idx)){
                    cnt++;
                    sum+=left[idx];
                }
            }
            leftS[cnt].push_back(sum);
        }
        //right part
        for(int i =0;i < s_b2;i++){
            long long sum = 0;
            int cnt = 0;
            for(int idx = 0;idx<len2;idx++){
                if(i & (1<<idx)){
                    cnt++;
                    sum+=right[idx];
                }
            }
            rightS[cnt].push_back(sum);
        }
        for(int i = 0;i <= len2;i++){
            sort(rightS[i].begin(), rightS[i].end());
        }
        long long  ans = INT_MAX;
        for(int i =0;i <= len1;i++){
            for(int j = 0;j < leftS[i].size();j++){
                long long curr_sum = leftS[i][j];
                int rem_count = n/2 - i;
                long long rem_sum = total/2 - curr_sum;
                /// main calc
                 auto f = lower_bound(rightS[rem_count].begin(), rightS[rem_count].end(),rem_sum);
          int idx1 = f - rightS[rem_count].begin();
           if(idx1 >= 0 && idx1 < rightS[rem_count].size()){
           long long curr = curr_sum + rightS[rem_count][idx1];

           ans = min(ans , llabs( (total - curr) - curr ));
           }
          auto s  = upper_bound(rightS[rem_count].begin(), rightS[rem_count].end(),rem_sum);
          int idx2 = s - rightS[rem_count].begin();

           if(idx2 > 0 && idx2 < rightS[rem_count].size()){
            idx2--;
            long long curr = curr_sum + rightS[rem_count][idx2];

           ans = min(ans , llabs( (total - curr) - curr ));
           }
          
          

            }
        }
        return ans;
        

    }
};