class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries, vector<string>& dictionary) {
        vector<string> ans;
        int n = queries.size();
        int m = dictionary.size();
        for(int i = 0;i < n;i++){
            string word = queries[i];
            for(int j = 0;j < m;j++){
                bool got1 = true;
               string t = dictionary[j];
               int c = 0;
               for(int k = 0;k < t.size();k++){
                  if(word[k] != t[k])c++;
                  if(c > 2 ){
                    got1 = false;
                    break;
                  }
               }
               if(got1 == true){
                  ans.push_back(word);
                  break;
               }
            }
        }
        return ans;

    }
};