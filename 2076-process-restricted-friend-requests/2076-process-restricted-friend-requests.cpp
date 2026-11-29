class dsu{
    public:
    vector<int> par;
    vector<int> siz;
    dsu(int n ){
        par.resize(n);
        siz.resize(n , 1);
        for(int i  =0 ;i < n;i++){
            par[i] = i;
        }
    }
    int ult(int a ){
        if(par[a] == a)return a;
        return par[a] = ult(par[a]);
    }
    void join(int a , int b ){
        int p_a = ult(a);
        int p_b = ult(b);
        if(p_a == p_b)return;
        if(siz[a] < siz[b]){
            par[p_a] = p_b;
            siz[p_b]+=siz[p_a];
        }
        else{
             par[p_b] = p_a;
            siz[p_a]+=siz[p_b];
        }
    }

};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        dsu d(n);
        vector<bool> ans;
        for(auto it : requests){
            int a = it[0];
            int b = it[1];
            int p_a = d.ult(a);
            int p_b = d.ult(b);
            if(p_a == p_b){
                ans.push_back(true);
                continue;
            }
            bool cond = false;
            for(auto it : restrictions){
                  int x = it[0];
                  int y = it[1];
                  int p_x = d.ult(x);
                  int p_y = d.ult(y);
                  if(p_a == p_x && p_b == p_y){
                    cond = true;
                  }
                    if(p_a == p_y && p_b == p_x){
                    cond = true;
                  }

                 
            }
            if(cond == true){
                ans.push_back(false);
            }
            else {
                ans.push_back(true);
                d.join(a,b);
            }
        }
        return ans;
        
    }
};