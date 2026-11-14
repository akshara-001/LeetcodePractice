class Solution {
public:
 vector<int> topo(vector<vector<int>>& cond, int k){
    vector<vector<int>> adj(k + 1);
    queue<int> q;
    vector<int> ind(k + 1, 0);
    for(int i =0;i < cond.size();i++){
        int a  = cond[i][0];
        int b = cond[i][1];
        adj[a].push_back(b);
        ind[b]++;
    }
    for(int i = 1;i<=k;i++){
        if(ind[i] == 0)q.push(i);
    }
    vector<int> ans;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        ans.push_back(node);
        for(auto it : adj[node]){
            ind[it]--;
            if(ind[it] == 0)q.push(it);
        }
    }
    if(ans.size() != k)return {};
    return ans;
 }
    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions, vector<vector<int>>& colConditions) {
        vector<int> row = topo(rowConditions,k);
        vector<int> col = topo(colConditions, k );
        if(row.empty() || col.empty())return {};
        unordered_map<int, int > mpp;
        for(int i = 0;i < col.size();i++){
            mpp[col[i]] = i;
        }
        vector<vector<int>> ans(k, vector<int>(k, 0));
        for(int i = 0;i < row.size();i++){
            int r = i;
            int c = mpp[row[i]];
            int num = row[i];
            ans[r][c] = num;
        }
        return ans;
        
    }
};