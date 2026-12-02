class Solution {
public:
void bfs(int node, string&  s , vector<vector<int>>& adj, vector<bool>& vis){
    queue<int> q;
    q.push(node);
    vis[node] = true;
    vector<int> arr;
    string str = "";
    while(!q.empty()){
        int curr = q.front();
       q.pop(); 
        arr.push_back(curr);
         str+=s[curr];
         for(auto it : adj[curr]){
            if(!vis[it]){
                q.push(it);
                vis[it] = true;
            }
         }

    }
    sort(arr.begin(), arr.end());
    sort(str.begin(), str.end());
    for(int i =0;i < arr.size();i++){
        s[arr[i]] = str[i];
    }


}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n  = s.size();
       vector<vector<int>> adj(n);
       for(int i =0;i < pairs.size();i++){
        adj[pairs[i][0]].push_back(pairs[i][1]);
        adj[pairs[i][1]].push_back(pairs[i][0]);
       }
       string ans = s;
       vector<bool> vis(n , false);
       for(int i =0; i  <n;i++){
        if(!vis[i]){
            bfs(i , ans , adj, vis);
        }
       }
       return ans;
    }
};