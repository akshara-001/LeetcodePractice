class Solution {
public:
    int minInsertions(string s) {
        int n = s.size();
        stack<char> st;
        int i = 0;
      int ans = 0;
       while(i< n ){
            if(s[i] == '('){
                st.push(s[i]);
            }
            else 
            {
                if(i+1 <= n - 1 && s[i + 1] == ')'){
                    if(st.empty())ans++;
                    else
                    st.pop();
                    i+=2;
                    continue;
                }
                else {
                    ans++;
                    if(st.empty())ans++;
                    else
                    st.pop();
                    
                    
                }
            }
            i++;
        }
        return ans + 2*st.size();
    }
};