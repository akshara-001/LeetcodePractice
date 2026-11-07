class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        priority_queue<pair<int,int>,vector<pair<int,int>> , greater<pair<int,int>>> free;
        priority_queue<pair<long long ,int>,vector<pair<long long ,int>> , greater<pair<long long ,int>>> used;
        long long  t = 0;
        int m = servers.size();
        int n = tasks.size();
        for(int i  =0 ;i < m;i++){
            free.push({servers[i], i});
        }
        vector<int> ans(n);
        for(int i =0;i < n;i++){
         if(free.empty() && used.top().first > t){
            while(t < used.top().first)t++;
         }
           if(!used.empty() && used.top().first <= t){
            while( !used.empty() && used.top().first <= t){
                int ind = used.top().second;
                used.pop();
                free.push({servers[ind], ind});
            }
         }
         ans[i] = free.top().second;
         used.push({t  + tasks[i],free.top().second});
         free.pop();
         if(t > i)continue;
         else t++;
         
        }
        
        return ans;
        
    }
};