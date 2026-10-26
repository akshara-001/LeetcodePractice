class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int ans = 0;
        unordered_set<int> st;
        for(auto it : nums){
            if(it > 0)st.insert(it);
        }
        return st.size();

    }
};