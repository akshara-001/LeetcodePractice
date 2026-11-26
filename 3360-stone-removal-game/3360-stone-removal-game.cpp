class Solution {
public:
    bool canAliceWin(int n) {
        bool  turn  = true;
        int f = 10;
        while(n > 0){
          if(n < f){
            return !turn;
          }
          n-=f;
          f--;
          turn = !turn;
        }
        return !turn;
    }
};