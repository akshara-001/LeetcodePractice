class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(auto it : s){
            if(!st.empty()){
                int diff  = abs((it - 'a') - (st.top() - 'a'));
                if(diff == 1 || diff == 25){
                    st.pop();
                }
                else st.push(it);
            }
            else st.push(it);
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};