class Solution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
        int n = obstacles.size();
        vector<int> lis;
        vector<int> ans(n);
        for(int  i = 0;i < n;i++){
            if(lis.empty() || lis.back() <= obstacles[i] ){
               lis.push_back(obstacles[i]); 
               ans[i] = lis.size();
            }
            else {
               auto it = upper_bound(lis.begin(), lis.end(), obstacles[i]);
               int idx = it - lis.begin();
               ans[i] = idx+1;
               lis[idx] = obstacles[i];
            }
        }
        return ans;

    }
};