class Solution {
public:
  void sub(int node , vector<int>& ans , vector<vector<int>>& adj){
    ans[node] = 1;
    for(auto  it : adj[node]){
        sub(it, ans , adj);
        ans[node]+=ans[it];
    }

  }
   void dfs(int node , vector<vector<int>>& adj, int n ,string& s, vector<int>& last , vector<vector<int>>& adj2, vector<int>& parent){
       if(last[s[node] - 'a'] != -1){
        adj2[last[s[node] - 'a']].push_back(node);
       }
       else if(node != 0)
       adj2[parent[node]].push_back(node);
       int org = last[s[node] - 'a'];
       last[s[node] - 'a'] = node;
       for(auto it : adj[node]){
           dfs(it, adj, n, s, last, adj2, parent);
       }
       last[s[node] - 'a']  = org;
   }
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n = parent.size();
        vector<vector<int>> adj(n);
        vector<int> last(26, -1);
        for(int i = 1;i < n;i++){
            adj[parent[i]].push_back(i);
        }
        vector<vector<int>> adj2(n);
        vector<int> ans(n);
        dfs(0,adj , n ,s, last, adj2, parent);
        sub(0,ans, adj2);
        return ans;


    }
};