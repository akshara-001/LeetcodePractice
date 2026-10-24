class Solution {
public:
    char findTheDifference(string s, string t) {
      int sum = 0;
      for(auto it : s){
        sum+=(it - 'a');
      }
      int sum2 = 0;
       for(auto it : t){
        sum2+=(it - 'a');
      }
      int rem = sum2 - sum;
      return (rem + 'a');
        
        
    }
};