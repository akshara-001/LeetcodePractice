class Solution {
public:
    long long maximumSumOfHeights(vector<int>& heights) {
       long long  maxp = 0;
        int n = heights.size();
        for(int i = 0;i < n;i++){
            int minc = heights[i];
            long long  sum = 0;
            for(int k = i;k>=0;k--){
                if(heights[k] <= minc ){
                    sum+=heights[k];
                    minc = min(heights[k], minc);
                }
                else {
               sum+=minc;
                }
            }
            minc = heights[i];
            for(int k = i + 1;k < n;k++){
                   if(heights[k] <= minc ){
                    sum+=heights[k];
                    minc = min(heights[k], minc);
                }
                else {
               sum+=minc;
                }
            }
            maxp = max(maxp, sum);

        }
        return maxp;
    }
};