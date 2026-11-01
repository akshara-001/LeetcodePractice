class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n == 1) return {0};
        vector<int> edg(n,0);       
         if(n == 2)return {edges[0][0], edges[0][1]};
        vector<vector<int>>adj(n);
        for(auto it : edges){
            edg[it[0]]++;
            edg[it[1]]++;
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        queue<int> q;
        for(int i =0;i < n;i++){
            if(edg[i] == 1){
                q.push(i);
            }
        }
        int rem = n;
        while(!q.empty()){
            int size = q.size();
             rem-=size;
             for(int i =0 ;i < size;i++){
                int node = q.front();
                q.pop();
                for(auto it:adj[node]){
                edg[it]--;
                if(edg[it] == 1)q.push(it);
             }
             edg[node] = 0;
             }
             if(rem<=2)break;
             
        }
        vector<int> ans;
        while(!q.empty()){
            ans.push_back(q.front());
            q.pop();
        }
        return ans;
    }
};