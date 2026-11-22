class Solution {
public:
    bool checkString(string s) {
        bool b = false;
        for(auto it : s){
            if(it == 'a' && b == true){
                return false;
            }
            if(it == 'b'){
              b = true;
            }
        }
        return true;
    }
};