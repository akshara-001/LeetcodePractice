class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string s1 = s;
         for(int i = 1;i<n;i+=2){
            char c  = s[i - 1];
            int d = s[i] - '0';
            char newc = ((c - 'a') + d) + 'a';
            s1[i] = newc;
         }
         return s1;

    }
};