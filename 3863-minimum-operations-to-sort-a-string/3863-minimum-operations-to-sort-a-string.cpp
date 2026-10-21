class Solution {
public:
    int minOperations(string s) {
        int n = s.size();
        string sorted = s;
        sort(sorted.begin(), sorted.end());
        if(sorted == s)return 0;
        char mini = s[0];
        char maxi = s[0];
        for(int i = 0;i < s.size();i++){
            mini = min(s[i], mini);
            maxi = max(s[i], maxi);
        }
        if(s[0] == mini || s[s.size() - 1] == maxi)return 1;
        bool m = false;
        bool x = false;
        for(int i = 0;i < n - 1;i++){
           if(s[i] == mini){
            m = true;
            break;
           }
        }
         for(int i = n - 1;i > 0;i--){
           if(s[i] == maxi){
            x = true;
            break;
           }
        }
        if(m == false && x == false){
            if(s.size() >= 3)return 3;
        }
        if(m == true || x == true)return 2;
        return -1;



    }
};