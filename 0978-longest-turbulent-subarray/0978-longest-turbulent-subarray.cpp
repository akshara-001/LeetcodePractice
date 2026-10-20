class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        if(arr.size() <= 1) return arr.size();

        int n = arr.size();
        vector<int> ones(n, -1);
        for(int i  =0;i<n - 1;i++){
            if(arr[i] > arr[i+1]){
                ones[i] = 1;
            }
            else if(arr[i] < arr[i + 1]) ones[i] = 0;
            else ones[i] = -1;
        }
        int i = 0;
        int j = 0;
        int maxc = 1;
        while(i <n - 1){
              if (ones[i] == -1) {
                i++;
                continue;
            }
            j = i;
           while(j < n - 2 && ones[j]!= ones[j + 1] && ones[j + 1] != -1 )j++;
           int len = j - i + 2;
           maxc = max(maxc, len);
           
           i = j + 1;

        }
        return maxc;
    }
};