class Solution {
public:
    int l_perm(int num){
        string curr = to_string(num);
        sort(curr.rbegin(), curr.rend());
        int f = stoi(curr);
        return f;
    }
    long long maximizeSum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<pair<int, int>> diff;
        long long sum = accumulate(nums.begin(), nums.end(),0LL);
        for(int i =0;i < n;i++){
            int g = l_perm(nums[i]);
            int d = g - nums[i];
            diff.push_back({d, i});
        }
        sort(diff.rbegin(), diff.rend());
        int op = 0;
        for(int i =0;i < n;i++){
            if(diff[i].first > 0){
                sum+=diff[i].first;
                op++;
            }
            if(op == k)break;
        }
        return sum;
    }
};