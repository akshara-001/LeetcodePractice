class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        int n = arr.size();
               int minc = INT_MAX;
        sort(arr.begin(), arr.end());
        vector<vector<int>> ans;
        for(int i  = 1;i < n;i++){
             minc = min(arr[i] - arr[i - 1], minc);
                     }
         for(int i  = 1;i < n;i++){
           if(arr[i] - arr[ i - 1] == minc){
            ans.push_back({arr[i - 1], arr[i]});
           }
                     }
                     return ans;




    }
};