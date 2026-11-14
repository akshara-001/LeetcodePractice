class Solution {
public:
 vector<vector<string>> ans;
   void path(unordered_map<string, vector<string>>& adj, string currw, string beginWord , vector<string>& curr){
    if(currw == beginWord){
       curr.push_back(beginWord);
         vector<string> temp(curr.rbegin(), curr.rend());
        ans.push_back(temp);
       curr.pop_back();
       return;
    }
    curr.push_back(currw);
    for(auto it : adj[currw]){
        path(adj ,it,beginWord, curr);
    }
    curr.pop_back();
   }
   
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        ans.clear();
        unordered_map<string , vector<string>> adj;
        unordered_set<string> st;
         queue<string> q;
        for(auto it : wordList){
            st.insert(it);
        }
       if(st.find(endWord) == st.end()) return {};

        q.push(beginWord);
st.erase(beginWord);
        int level = 1;
        bool got =false;
        while(!q.empty() && !got){
            int n =  q.size();
            unordered_set<string> used;
            for(int j = 1;j <= n;j++){
                string word = q.front();
                q.pop();
                
                string org = word;
                for(int ind = 0;ind < word.size();ind++){
                   word = org;
               for(int i = 0; i < 26;i++){
                    char c  = i + 'a';
                    word[ind] = c;
                    if(word != org && st.find(word) != st.end()){
                        adj[word].push_back(org);
                        if(used.find(word)== used.end()){
                          q.push(word);
                          used.insert(word);
                        }
                          if(word == endWord){
        got = true;
    }
                        
                    }
                }
                }
                
            }
             for(auto it : used){
                st.erase(it);
            }
            if(got == true)break;
            level++;
           
           

        }
        vector<string> curr;
        path(adj , endWord,beginWord, curr);
        return ans;

        
    }
};