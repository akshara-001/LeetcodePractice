class Solution {
public:
    int minOperations(vector<int>& nums) {
        int  n = nums.size();
        bool asc = true;
        bool desc = true;
        int d = 0;
        for(int i = 0;i < n;i++){
             if(nums[i] > nums[(i + 1)%n])d++;
        }
        if(d > 1)asc = false;
        d = 0;
         for(int i = 0;i < n;i++){
             if(nums[i] < nums[(i + 1)%n])d++;
        }
        if( d> 1)desc = false;
        int ans  = INT_MAX;
        int pos;
      for(int i  =0;i  <n;i++){
        if(nums[i] == 0){
            pos = i;
            break;
        }
      }
      //cases 
       //case 1 not rotated ... in neither asc nor desc
      if(asc == false && desc == false)return -1;
      //case 2 (sorted in asc rotated ... either left rotate only ... or right rotate(rev , left , rev ))
      if(asc == true){
        ans = min(ans , pos);
        ans = min(ans , 1 + (n  - pos) + 1);

      }
      //
      if(desc == true){
        ans = min(ans , 1 + (n-1-pos));
        ans = min(ans,1 + pos + 1);
      }
      
      return ans;
        

    }
};