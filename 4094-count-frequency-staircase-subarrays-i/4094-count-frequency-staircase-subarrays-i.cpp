class Solution {
public:
    int countStaircase(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for(int i =0;i < n;i++){
            unordered_map<int, int> mpp;
            vector<int> order;
            for(int j = i;j < n;j++){
                int x = nums[j];
                if(mpp.find(x) == mpp.end()){
                    order.push_back(x);
                }
                mpp[x]++;
            
            bool valid = true;
            for(int j = 0;j <order.size();j++){
                if(mpp[order[j]] != j + 1){valid = false;
                                           break;
                                          }
            }
            if(valid)ans++;
            }
        }
        return ans;
    }
};