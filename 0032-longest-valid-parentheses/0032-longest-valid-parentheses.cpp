class Solution {
public:
    int longestValidParentheses(string s) {
    int n  = s.size();
    stack<int> st;
    int maxc = 0;
    if(n < 2)return 0;
    st.push(-1);
    for(int i = 0;i < n;i++){
        if(s[i] == '('){
            st.push(i);
        }
        else {
            if(!st.empty())st.pop();
            if(!st.empty()){
                int curr = i - st.top();
                maxc = max(curr, maxc);
            }
            else st.push(i);
        }
    }
    return maxc;

    }
};