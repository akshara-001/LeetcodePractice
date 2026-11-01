class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        //bi->ai
        vector<int> in(numCourses, 0);
        vector<vector<int>> adj(numCourses);
        for(auto it:prerequisites){
            int a = it[1];
            int b = it[0];
            adj[a].push_back(b);
            in[b]++;
        }
        queue<int> q;
        for(int i = 0;i <numCourses;i++ ){
            if(in[i] == 0)
            q.push(i);
        }
        int ans= 0;
        while(!q.empty()){
            int node = q.front();
            ans++;
            q.pop();
            for(auto it : adj[node]){
                in[it]--;
                if(in[it] ==0)q.push(it);
            }
        }
        if(ans != numCourses)return false;
        return true;

    }
};