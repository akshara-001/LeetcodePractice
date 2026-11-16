class Solution {
public:
    string digitSum(string s, int k) {
        int n = s.size();
        string curr = s;
        while(curr.size() > k){
           string newcurr = "";
           int i = 0;
           int j = 0;
           int sum = 0;
           while( i <= j && j < curr.size()){
             sum+=(curr[j] - '0');
             if(j - i + 1 == k){
                newcurr+=(to_string(sum));
                sum = 0;
                i = j + 1;
             }
             j++;
           }
           if(i < curr.size()){
            newcurr+=(to_string(sum));
           }
           curr = newcurr;
        }
        return curr;
    }
};