class Solution {
public:
    int scoreOfParentheses(string s) {
        int n = s.size();
        stack<int> st;
        st.push(0);
        for(auto it : s){
            if(it == '(')st.push(0);
            else {
                int i = st.top();
                st.pop();
                if(i == 0){
                  st.top()+=1;
                }
                else st.top()+=2*i;
            }
        }

        return st.top();
    }
};