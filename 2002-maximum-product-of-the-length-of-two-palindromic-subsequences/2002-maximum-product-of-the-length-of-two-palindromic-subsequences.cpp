class Solution {
public:
int maxc = 1;
bool ispal(string& curr){
    int i = 0;
    int j = curr.size() - 1;
    while(i <= j){
        if(curr[i]!= curr[j])return false;
        i++;
        j--;
    }
    return true;
}
void solve(int i , string& s , string curr1, string curr2){
    if(i == s.size()){
        if(curr1.empty() || curr2.empty())
        return;
        if(ispal(curr1) && ispal(curr2)){
            maxc = max(maxc, (int)curr1.size()*(int)curr2.size());
        }
        return;
    }
    solve(i + 1, s, curr1 + s[i], curr2);
    solve(i + 1, s, curr1, curr2 + s[i]);
    solve(i + 1, s, curr1, curr2);
}
    int maxProduct(string s) {
        string s1;
        string s2;
         solve(0,s,s1,s2);
         return maxc;
    }
};