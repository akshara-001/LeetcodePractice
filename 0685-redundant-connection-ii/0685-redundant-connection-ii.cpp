class dsu{
    public:
vector<int> s;
vector<int> par;
dsu(int n){
    s.resize(n + 1, 1);
    par.resize(n + 1);
    for(int i = 1;i <= n;i++){
        par[i] = i;
    }
}
int ult(int i ){
    if(par[i] == i)return i;
    return par[i] = ult(par[i]);
}
void join(int a , int b){
    int ult_a = ult(a);
    int ult_b = ult(b);
    if(ult_a == ult_b) return;
    if(s[ult_a] > s[ult_b]){
        par[ult_b] = ult_a;
        s[ult_a]+=s[ult_b];
    }
    else {
        par[ult_a] = ult_b;
        s[ult_b]+=s[ult_a];
    }
}

};
class Solution {
public:
    vector<int> findRedundantDirectedConnection(vector<vector<int>>& edges) {
    vector<int> cand1;
    vector<int> cand2;
    unordered_map<int, int > mpp;
    int  n = 1;
        for(auto it : edges){
            int a  = it[0];
            int b =  it[1];
            if(mpp.find(b) != mpp.end()){
            cand1.push_back(mpp[b]);
            cand1.push_back(b);
            cand2.push_back(a);
            cand2.push_back(b);
            }
            mpp[b] = a;
            n = max(max(a, b), n);

        }
        dsu d(n);
        vector<int> ans;
        for(auto it :edges)
        {
            int a  = it[0];
            int b = it[1];
          if(!cand2.empty() && a == cand2[0] && b == cand2[1])continue;
          if(d.ult(a) == d.ult(b)){
            ans =  {a,b};
          }
          d.join(a, b);
        }
        if(!ans.empty() && cand1.empty())return ans;
        if(!ans.empty() && !cand1.empty()) return cand1;
        return cand2;
    }
};