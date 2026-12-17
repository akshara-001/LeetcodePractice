class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n<=3){
            return n;
        }
        vector<pair<int, int>> left(n);
        vector<pair<int,int>> right(n);
        left[0] = {1, 0};
        left[1] = {2, nums[0] - nums[1]};
        int diff = nums[0] - nums[1];
        right[n - 1] = {1, 0};
        right[n - 2] = { 2, nums[n - 2] - nums[n - 1]};
        for(int i = 2;i< n;i++ ){
           if(nums[i - 1] - nums[i] == diff){
            left[i] = {left[i - 1].first + 1, diff};
           }
           else {
            diff = nums[i - 1] - nums[i];
            left[i] = {2, diff};
           }
        }
        diff = nums[n - 2] - nums[n - 1];
        for(int i = n -3;i>=0;i-- ){
           if(nums[i] - nums[i + 1] == diff){
            right[i] = {right[i + 1].first + 1, diff};
           }
           else {
            diff = nums[i] - nums[i + 1];
            right[i] = {2, diff};
           }
        }
        int ans = 1;
        for(int i =0 ;i < n;i++){
            if(i > 0){
                ans = max(ans , left[i - 1].first + 1);
            }
            if(i < n - 1){
                ans = max(ans, right[i + 1].first + 1);
            }
            if(i > 0 && i < n - 1){
                int d = nums[i - 1] - nums[i + 1];
                bool ok1 =false;
                bool ok2 =false;
                if(left[i - 1].first == 1 || left[i - 1].second*2 == d){
                    ok1 = true;
                    ans = max(ans , left[i - 1].first + 2);
                }
                  if(right[i + 1].first == 1 || right[i + 1].second*2 == d){
                    ok2 = true;
                    ans = max(ans , right[i + 1].first + 2);
                }
                if(ok1 && ok2)
               {
                    ans = max( ans, left[i - 1].first + 1 + right[i + 1].first);
                }
            }
        }
        return ans;

    }
};