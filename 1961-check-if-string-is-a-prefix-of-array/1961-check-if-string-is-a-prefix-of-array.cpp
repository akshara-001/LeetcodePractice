class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i =0;
        for(auto it : words){
            int len = it.size();
            if(i >= s.size())break;
            string curr = s.substr(i, len);
            if(curr == it){
                i+=len;
            }
            else return false;
        }
        if(i < s.size())return false;
        return true;
    }
};