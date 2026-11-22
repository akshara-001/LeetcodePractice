class disjoint{
    public:
vector<int> siz;
vector<int>parent;
disjoint(int n){
    siz.resize(n , 1);
    parent.resize(n);
    for(int i =0;i < n;i++){
        parent[i]  = i;
    }
}
int ult(int a){
    if(parent[a] == a)return a;
   return parent[a] = ult(parent[a]);

}
void uni(int a , int b ){
    int p_a = ult(a);
    int p_b = ult(b);
    if(p_a == p_b){
        return;
    }
    if(siz[p_a] > siz[p_b]){
        parent[p_b] = p_a;
        siz[p_a]+=siz[p_b];
    }
    else {
        parent[p_a] = p_b;
        siz[p_b]+=siz[p_a];
    }


}

};
class Solution {
public:
    int largestComponentSize(vector<int>& nums) {
        int n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end());
        vector<int> spf(maxi + 1);
        disjoint d(n);
        for(int i = 0;i <= maxi;i++){
           spf[i] = i;
        }
         for(int i = 2;i*i <= maxi;i++){
           if(spf[i] == i){
            for(int j = i*i;j<=maxi;j+=i){
                if(spf[j] == j){
                    spf[j] = i;
                }
            }
           }
        }
        unordered_map<int, int > mpp;
        for(int i =0;i < nums.size();i++){
            int x = nums[i];
            while(x > 1 ){
             int p = spf[x];
              if(mpp.find(p) != mpp.end()){
                d.uni(mpp[p], i);
              }
              else mpp[p] = i;
              while(x%p == 0){
                x= x/p;
              }
            }
        }
        int ans = 0;
        vector<int> cnt(n, 0);
        for(int i = 0;i < n;i++){
            int r = d.ult(i);
            cnt[r]++;
            ans = max(ans , cnt[r]);
        }
        return ans;

    }
};