class Solution {
public:
 static bool cmp(pair<string,char>& a ,pair<string,char>&b ){
    if(a.first == b.first){
        return a.second < b.second;
    }
    return a.first > b.first;
 }
    string rankTeams(vector<string>& votes) {
        int n = votes.size();
        int m = votes[0].size();
        unordered_map<char , vector<int>> mpp;
        for(auto it : votes[0]){
           mpp[it]= vector<int>(m, 0);
        }
        for(auto it : votes){
            string curr = it;
            for(int i = 0;i <curr.size();i++ ){
                mpp[curr[i]][i]++;
            }
        }
        vector<pair<string, char>> vec;
        for(auto it : mpp){
           string curr = "";
           vector<int> arr = it.second;
           for(int i = 0;i<arr.size();i++){
            curr+=(arr[i] + '0');
           }
           vec.push_back({curr, it.first});
                   }
          sort(vec.begin(), vec.end(), cmp);
          string ans = "";
          for(int i = 0;i < vec.size();i++){
               ans+=(vec[i].second);
          }
          return ans;

        
        
    }
};