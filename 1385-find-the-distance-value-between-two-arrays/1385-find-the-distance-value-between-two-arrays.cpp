class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int n = arr1.size();
        int ans= 0;
        int m = arr2.size();
        for(int i =0;i  <n;i++){
            bool nt = true;
            for(int j = 0;j<m;j++){
             if(abs(arr1[i] - arr2[j]) <= d){
                nt = false;
                break;
             }
            }
            if(nt == true)ans++;
        }
        return ans;
    }
};