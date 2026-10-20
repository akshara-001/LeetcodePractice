class Solution {
public:
int mod = 1e9 + 7;
    int numberOfUniqueGoodSubsequences(string binary) {
        int n = binary.size();
        int end0 = 0;
        int end1 = 0;
        int z = 0;
        for(auto it : binary){
            if(it == '0'){
                end0 = (end0 + end1)%mod;
                z = 1;

            }
            else {
                end1 = (end1 + end0 + 1)%mod;
            }
        }
        return (end1 + end0 + z)%mod;
            }
};