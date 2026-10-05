class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int n = arrays.size();
        sort(arrays.begin(), arrays.end());
         int ans = 0;
         int minc = INT_MAX;
         int maxc = INT_MIN;
        for(int i  = 0;i < n;i++){
            int got = 0;
            int currmin = arrays[i][0];
            int currmax = arrays[i][arrays[i].size() - 1];
            int diff1 = 0;
            int diff2 = 0;
            if(minc != INT_MAX){
                diff1 = abs(currmax - minc);
                cout<<diff1;
            }
            
            if(maxc != INT_MIN){
                diff2  = abs(maxc - currmin);
                cout<<diff2;
            }
            ans = max(max(diff1,diff2), ans);
            if(currmin < minc){
                minc = currmin;
                got = 1;
            }
            if(currmax > maxc){
                maxc = currmax;
                if(got == 1){
                    continue;
                }
            }
            
            if(maxc != INT_MIN && minc != INT_MAX && got != 0 )
            ans = max(maxc - minc, ans);
        }
        return ans;
    }
};