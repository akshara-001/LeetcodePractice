class Solution {
public:
    vector<string> createGrid(int m, int n) {
        if(m == 1){
            string curr = "";
            for(int i =0;i < n;i++ ){
                curr+='.';
            }
            return {curr};
        }
        vector<string> ans;
        for(int i = 0;i<m - 1;i++){
            string f = ".";
            for(int c = 1;c < n;c++){
                f+='#';
            }
            ans.push_back(f);

        }
      string   f="";
        for(int c = 0;c < n;c++){
     f+='.';
        }
        ans.push_back(f);
        return ans;
    }
};