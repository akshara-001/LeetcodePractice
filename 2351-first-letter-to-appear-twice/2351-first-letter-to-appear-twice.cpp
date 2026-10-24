class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_map<char , int> mpp;
        for(auto it : s){
            mpp[it]++;
            if(mpp[it] == 2)return it;
        }
        return -1;
    }
};