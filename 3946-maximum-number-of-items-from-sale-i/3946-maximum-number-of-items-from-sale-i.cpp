class Solution {
public:
vector<vector<int>> dp;
int minP;     
  int solve(int idx ,int n ,vector<vector<int>>& items, int budget,  unordered_map<int,int>& fact ){
    if(budget <= 0)return 0;
    if(idx == n ){
        if(minP == 0){
            return 0;
        }
        return budget/minP;
    }
    if(dp[idx][budget] != -1)return dp[idx][budget];
    int p  = 0;
    int np = 0;
    //pick
    if(budget >= items[idx][1]){
        p  = 1 + fact[idx] + solve(idx + 1, n , items , budget - items[idx][1], fact);
    }
    //not pick
    np = solve(idx + 1, n , items , budget , fact);
    return dp[idx][budget] = max(np , p);

  }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        unordered_map<int,int> fact;
        int n = items.size();
        dp.resize(n + 1, vector<int>(budget + 1, -1));
        minP = INT_MAX;
        for(auto& it : items) minP = min(minP, it[1]);
        vector<vector<int>> arr;
        for(int i = 0;i < n;i++){
            int f = items[i][0];
            int p = items[i][1];
            arr.push_back({f,p,i});
        }
        sort(arr.begin(), arr.end());
        for(int i =0;i < n;i++){
            for(int j = i + 1;j < n;j++){
                if(arr[j][0]%arr[i][0] == 0){
                    if(arr[j][0] == arr[i][0]){
                        fact[arr[j][2]]++;
                    }
                    fact[arr[i][2]]++;
                }
            }
        }
        return solve(0,n,items,budget,fact);


        

        
    }
};