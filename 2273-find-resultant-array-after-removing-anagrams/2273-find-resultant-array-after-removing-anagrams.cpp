class Solution {
public:
bool isanag(string& f , string& s){
    unordered_map<char , int> mpp;
    for(auto it : f){
        mpp[it]++;
    }
    for(auto it : s){
        mpp[it]--;
    }
    for(auto it : mpp){
        if(it.second != 0)return false;
    }
    return true;
}
    vector<string> removeAnagrams(vector<string>& words) {
        int n = words.size();
        vector<string> curr;
        for(int i  = 0;i < n;i++){
           if(!curr.empty()){
            if(!isanag(words[i], curr.back())){
               curr.push_back(words[i]);
            }
            
           }
           else 
          curr.push_back(words[i]);

        }
        return curr;
    }
};