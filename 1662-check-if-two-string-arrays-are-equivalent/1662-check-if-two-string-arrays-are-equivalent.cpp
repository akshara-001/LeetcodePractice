class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string curr1 = "";
        string curr2 = "";
        for(auto it : word1){
            curr1+=it;
        }
        for(auto it : word2){
            curr2+=it;
        }
        return curr1 == curr2;
    }
};