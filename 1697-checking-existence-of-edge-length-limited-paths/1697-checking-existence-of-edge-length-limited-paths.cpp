class dsu{
    public:
    vector<int> s;
    vector<int> par;
    dsu(int n ){
      s.resize(n, 1);
      par.resize(n);
      for(int i = 0;i < n;i++){
        par[i] = i;
      }
    }
    int ult(int a ){
        if(par[a] == a)return a;
        return par[a] = ult(par[a]);
    }
    void join(int a, int b){
        int u_a = ult(a);
        int u_b = ult(b);
        if(u_a == u_b)return;
        if(s[u_a] > s[u_b]){
            s[u_a]+=s[u_b];
            par[u_b] = u_a;
        }
        else{
            s[u_b]+=s[u_a];
            par[u_a] = u_b;
        }
    }
};
class Solution {
public:
 static bool cmp(vector<int>& a , vector<int>& b){
    return (a[2] < b[2]);
 }

    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries) {
       sort(edgeList.begin(), edgeList.end(), cmp);
        int m = queries.size();
       vector<vector<int>> q;
       for(int i =0;i < m;i++){
        q.push_back({queries[i][0],queries[i][1],queries[i][2], i });
       }
       sort(q.begin(), q.end(), cmp);
       int j = 0;
       dsu d(n);
       vector<bool> ans(m,false);
       for(int i =0;i < queries.size();i++ ){
          int limit = q[i][2];
          while(j < edgeList.size() && edgeList[j][2] < limit){
            d.join(edgeList[j][0], edgeList[j][1]);
            j++;
          }
          if(d.ult(q[i][0]) == d.ult(q[i][1]))ans[q[i][3]] = true;
          else ans[q[i][3]] = false;
       }
       return  ans;

        }
    
};