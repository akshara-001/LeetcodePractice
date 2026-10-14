class Solution {
public:
vector<string> ans;
   void solve(int start ,string currs, string s , unordered_set<string>& mpp){
    if(start == s.size() ) {
        ans.push_back(currs);
        return;
    }
    string sentence = "";
    for(int j = start;j<s.size();j++){
        string w = s.substr(start , j - start  + 1);
        if(mpp.find(w)!= mpp.end()){
            string org = currs;
            if(!currs.empty())currs+=" ";
            currs+=w;
            solve(j + 1, currs, s, mpp);
            currs = org;
            
        }
    }

   }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> mpp(wordDict.begin(), wordDict.end());
        string currs = "";
        solve(0,currs, s, mpp);
        return ans;
    }
};