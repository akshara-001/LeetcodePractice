class Solution {
public:
vector<vector<int>> dp;
  int solve(int start , string& word , unordered_set<string>& st , int count){
    if(start == word.size()){
         return count >= 2;
    }
    int state = (count>=1);
    if(dp[start][state] != -1)return dp[start][state];
    for(int end = start ; end< word.size();end++){
        string curr =word.substr(start ,end - start + 1 );
        if(st.find(curr)!= st.end()){
            if(solve(end + 1, word , st, count + 1))  return dp[start][state] = 1;
        }
    }
    return dp[start][state]  =  0;
  }
    
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        int minlen = INT_MAX;
        unordered_set<string> st;
        for(int i = 0;i < words.size(); i++){
       minlen = min(minlen , (int)words[i].size());
       st.insert(words[i]);
        }
        vector<string> ans;
        for(auto it : words){
           
            if(it.size() >= 2*minlen){
                 dp.assign(it.size() + 1, vector<int>(2,-1));
                if(solve(0,it,st,0)){
                    ans.push_back(it);
                }
            }
        }
        return ans;
        
        
    }
};