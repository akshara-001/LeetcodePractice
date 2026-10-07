class Solution {
public:
 bool isvalid(string & s){
    int b = 0;
    for(auto it : s){
        if(it == '('){
            b++;
        }
        else if (it == ')') b--;
        if(b < 0) return false;
    }
    if(b != 0) return false;
    return true;
 }
    vector<string> removeInvalidParentheses(string s) {
        int   n = s.size();
        queue<string>  q;
        q.push(s);
        vector<string> ans;
        unordered_set<string> st;
        bool found = false;
        while(!q.empty() && !found){
            int size = q.size();
            while(size--){
                string curr = q.front();
                q.pop();
                if(isvalid(curr)){
                    ans.push_back(curr);
                    found = true;
                    continue;
                }
                if(found)continue;
                //remove
       for(int i  =0;i  <curr.size();i++){
    if(curr[i] != '(' &&  curr[i] != ')')continue;
    string nx = curr.substr(0,i) + curr.substr(i + 1);
    if(!st.count(nx)){
        st.insert(nx);
        q.push(nx);
    }


}
                   }       }

        
        return ans;
    }
};