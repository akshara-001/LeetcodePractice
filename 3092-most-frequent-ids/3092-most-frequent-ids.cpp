class Solution {
public:
    vector<long long> mostFrequentIDs(vector<int>& nums, vector<int>& freq) {
        int n  = nums.size();
        set<pair<long long , long long >> st;
        unordered_map<int , long long > frq;
        vector<long long > ans(n);
        for(int i =0;i < n;i++){
            long long old = 0;
            if(frq.find(nums[i]) != frq.end() ){
                old = frq[nums[i]];
            }
            auto it  = st.lower_bound({old, LLONG_MIN});
            long long count = 0;
            if(it != st.end() && it->first == old){
              count = it->second;
              st.erase({old, count});
            }
            
            if(count - 1 > 0)
            st.insert({old, count - 1});
            frq[nums[i]]+=freq[i];
            long long newfrq = frq[nums[i]];
                it  = st.lower_bound({newfrq, LLONG_MIN});
            count = 0;
            if(it != st.end() && it->first == newfrq){
              count = it->second;
              st.erase({newfrq, count});
            }
            st.insert({newfrq, count + 1});
            if(frq[nums[i]] == 0)frq.erase(nums[i]);
           ans[i] = st.empty() ? 0 : st.rbegin()->first;
        }
        return ans;
    }
};