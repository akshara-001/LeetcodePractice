class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<string> q;
        unordered_map<string, bool> mpp;
        for(auto it : wordList){
            mpp[it] = false;
        }
        q.push(beginWord);
        int level = 1;
        while(!q.empty()){
            int n =  q.size();
            for(int j = 1;j <= n;j++){
                string word = q.front();
                q.pop();
                if( mpp.find(word)!= mpp.end() && mpp[word] == true)continue;
                mpp[word] = true;
                if(word == endWord)return level;
                string org = word;
                for(int ind = 0;ind < word.size();ind++){
                   word = org;
               for(int i = 0; i < 26;i++){
                    char c  = i + 'a';
                    word[ind] = c;
                    if(mpp.find(word) != mpp.end() && mpp[word] == false){
                        q.push(word);
                    }
                }
                }
                
            }
            level++;
           

        }
        return 0;
    }
};