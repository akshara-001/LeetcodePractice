class Solution {
public:
typedef long long ll;
ll mod = 1e9 + 7;
vector<vector<ll>> pt;
  int solve(vector<int>& arr){
    int n = arr.size();
    if(n < 3)return 1;
    vector<int> l;
    vector<int> r;
    int root = arr[0];
    for(int i = 1;i <n;i++ ){
        if(arr[i] <= root)l.push_back(arr[i]);
        else r.push_back(arr[i]);
    }
   ll  l_ans = solve(l);
   ll r_ans  = solve(r);
   ll z = pt[n - 1][l.size()];
    return ((l_ans*r_ans)%mod*z)%mod;
  }
    int numOfWays(vector<int>& nums) {
        int n = nums.size();
        pt.resize(n + 1);
        for(int i = 0;i <= n;i++){
            pt[i].resize(i + 1, 1);
        }
        for(int i = 2;i  <= n;i++){
            for(int j = 1;j < i;j++){
               
                pt[i][j] = (pt[i - 1][j] + pt[i - 1][j - 1])%mod;
               
            }
        }
        return (solve(nums) - 1 + mod )%mod;

        
    }
};