class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int maxs = 0;
        int maxc = 0;
        for(int i  = 0;i < values.size();i++){
            maxs  = max( maxc + values[i] -  i, maxs);
            if(values[i] + i > maxc){
                maxc = values[i] + i ;
                
            }
            

        }
        return maxs;
    }
};