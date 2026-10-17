class Solution {
public:
 static bool cmp(pair<int,int>& a , pair<int,int>& b ){
    int d1 = 0;
    int d2 = 0;
    int n1 = a.first;
    int n2 = b.first;
    while(n1 >0){
     d1+=(n1%10);
     n1 = n1/10;
    }
    while(n2 >0){
     d2+=(n2%10);
     n2 = n2/10;
    }
    if(d1 == d2)return a.first < b.first;
    return d1 < d2;
}
    int minSwaps(vector<int>& nums) {
        int n = nums.size();
    vector<pair<int,int>> curr(nums.size());
    for(int i = 0;i < nums.size();i++){
        curr[i] = {nums[i], i};
    }
  vector<int> dest(nums.size());
 sort(curr.begin(), curr.end(), cmp);
  for(int i = 0;i < n;i++){
    dest[curr[i].second] = i;
  }
  vector<bool> visited(nums.size(),false);
  int ans = 0;
  for(int i  = 0;i < nums.size();i++){
      if(visited[i])continue;
      int j =  dest[i];
      int cnt = 0;
      while(!visited[j]){
        visited[j] = true;
               cnt++;
               j = dest[j];

      }
      if(cnt > 1){
        ans+=(cnt - 1);
      }
  }
  return ans;



   
    
    }
};