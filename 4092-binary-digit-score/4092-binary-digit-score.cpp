class Solution {
public:
    int calculateScore(int a, int b) {
        int s1 = 0;
        int s2 = 0;
         for(int i =0;i<32;i++){
             if(a &(1<<i))s1++;
         }
          for(int i =0;i<32;i++){
             if(b &(1<<i))s2++;
         }
        if(s1>=s2)return s1*s2;
         return s2/s1;
        
    }
};