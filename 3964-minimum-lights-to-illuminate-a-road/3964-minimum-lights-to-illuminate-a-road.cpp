class Solution {
public:
    int minLights(vector<int>& lights) {
        int cnt  = 0;
        int n  = lights.size();
        vector<int> arr(n, -1);
        for(int i = 0;i < n;i++){
            if(lights[i] == 0)continue;
            int l = max(0,i - lights[i]);
            int u = min(n - 1, i + lights[i]);
            arr[l] = max(arr[l], u);
        }
        int maxi = -1;
        for(int i = 0;i < n;i++){
         maxi = max(maxi , arr[i]);
         if(i <= maxi){
            arr[i] = 1;
         }
        }
       int i = 0;
       while(i < n){
        if(arr[i] != -1){
            i++;
            continue;
        }
        cnt++;
        i+=3;

       }
       return cnt;
     
        
    }
};