class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        int n = words.size();
        sort(words.begin(), words.end());
        unordered_map<string, int> frq;
        for(auto it : words){
            frq[it]++;
        }
        unordered_map<int, vector<string>> mpp;
        for(auto it :words){
            if( mpp[frq[it]].empty() || mpp[frq[it]].back()!= it)
          mpp[frq[it]].push_back(it);
        }
        vector<string> ans;
        for(int i = n;i>=0;i--){
            if(mpp.find(i) != mpp.end()){
            vector<string> curr = mpp[i];
            for(int j = 0;j <curr.size();j++){
                ans.push_back(curr[j]);
                if(ans.size() == k)break;
            }
            }
            if(ans.size() == k)break;
        }
        return ans;

    }
};