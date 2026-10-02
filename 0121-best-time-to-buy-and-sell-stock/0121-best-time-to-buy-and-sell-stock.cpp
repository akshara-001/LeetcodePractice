class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
            int maxp = 0;
            int minc = INT_MAX;
            for(int i = 0;i < n;i++){
               minc = min(minc, prices[i]);
               maxp = max(maxp, prices[i] - minc);
            }
            return maxp;
    }
};