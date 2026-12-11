class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        if(m > n)return false;
        vector<int> pref(n + 1,0);
        vector<int> suf(n + 1, 0);
         int j = 0;
         for(int i = 0; i<n ;i++){ 
            if(i == 0 ){
                if(s[j] == t[i]){
                pref[i] = 1;
                j++;
                }
                continue;
            }
            if(j == m ){
                pref[i] = pref[i - 1];
                continue;
            }
          if(s[j] == t[i]){  
            pref[i] = pref[i - 1] + 1;
            j++;
          }
          else{
            pref[i] = pref[i - 1];
          }
         }
         j = m - 1;
            for(int i = n - 1; i>=0;i--){
                if(i ==  n - 1 && s[j] == t[i]){
                suf[i] = 1;
                j--;
                continue;
            } 
            if(j <0 ){
                suf[i] = suf[i + 1];
                continue;
            }
          if(s[j] == t[i]){  
            suf[i] = suf[i + 1] + 1;
            j--;
          }
          else{
            suf[i] = suf[i + 1];
          }
         }

         for(int i = 0;i < n;i++){
            int l = (i == 0)?0:pref[i - 1];
            int r = suf[i + 1];
            if((l + r + 1 >= m))return true;
         }
         return false;

    }
};