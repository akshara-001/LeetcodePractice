class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int , int> frq;
        unordered_map<int, vector<int>> mpp;
        for(auto it : arr){
            frq[it]++;
        }
        for(auto it : frq){
         mpp[it.second].push_back(it.first);
        }
        int n  = arr.size();
        int op = 0;
        for(int f = 1;f<=n;f++){
        vector<int> curr = mpp[f];
        for(int i = 0;i<curr.size();i++){
           int el = curr[i];
           while(op< k && frq[el] > 0){
           frq[el]--;
           op++;
        }
         if(frq[el] == 0)frq.erase(el);
           if(op == k)break;
        }
         if(op == k)break;
        }
        return frq.size();
    }
};