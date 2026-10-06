class Solution {
public:
    int minAddToMakeValid(string s) {
        int n  = s.size();
        int cl = 0;
        int open = 0;
        for(auto it : s){
            if(it == '('){
     open++;
            }
            else {
                open--;
                if(open  < 0){
                  cl++;
                  open = 0;
                }
            }
        }
        return open + cl;
    }
};