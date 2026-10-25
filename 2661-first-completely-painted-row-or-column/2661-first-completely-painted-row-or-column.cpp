class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        unordered_map<int, pair<int, int>> mpp;
        for(int i = 0;i  <m;i++){
          for(int j =0;j < n;j++){
            mpp[mat[i][j]] = {i,j};
          }
        }
        vector<int> row(m ,0); // for full n 
        vector<int> col(n , 0); // for full m 
        for(int i =0 ;i < arr.size();i++){
            int x = arr[i];
            int r = mpp[x].first;
            int c = mpp[x].second;
            row[r]++;
            col[c]++;
            if(row[r] == n || col[c] == m)return i;
        }
        return -1;
         
    }
};