class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int org = m;
        unordered_map<int, vector<int>> mpp1;
        for(int i = 0;i < group.size();i++){
            if(group[i] == -1){
                group[i] = org;
                org++;
            }
             mpp1[group[i]].push_back(i);
        }
        vector<vector<int>> itemadj(n);
        vector<vector<int>> grpadj(org);
        vector<int> item_in(n);
        vector<int> grp_in(org);
        for(int i =0;i < n;i++){
            for(auto it : beforeItems[i]){
                //it -->i
                if(group[i] == group[it]){
                    //same grp edge
                    itemadj[it].push_back(i);
                    item_in[i]++;
                }
                else {
                    //diff group
                    grpadj[group[it]].push_back(group[i]);
                    grp_in[group[i]]++;
                }
            }
        }
        unordered_map<int, vector<int>> mpp;
        for(int g = 0;g < org;g++){
            queue<int> q;
             for(auto i : mpp1[g]){
                if(item_in[i] == 0 ){
                    q.push(i);
                }
             }
             vector<int> order;
             while(!q.empty())
             {
                int node = q.front();
                q.pop();
                order.push_back(node);
                for(auto it : itemadj[node]){
                    item_in[it]--;
                    if(item_in[it] == 0)q.push(it);
                }
             }
             if(order.size() != mpp1[g].size() )return {};
             mpp[g] = order;

        }
        vector<int> ans;
        queue<int> q;
        for(int g = 0; g < org;g++ ){
            if(grp_in[g] == 0){
                q.push(g);
            }
        }
        while(!q.empty()){
   int curr = q.front();
   q.pop();
   for(auto it : mpp[curr]){
    ans.push_back(it);
   }
   for(auto it : grpadj[curr]){
    grp_in[it]--;
    if(grp_in[it] == 0)q.push(it);
   }
        }
        if(ans.size() != n)return {};
        return ans;







    }
};