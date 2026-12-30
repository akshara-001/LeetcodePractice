class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string , int> freq;
        unordered_map<string , int> ind;
        for(auto it : arr){
            freq[it]++;
        }
        for(int i = 0;i < n;i++){
            if(ind.find(arr[i]) == ind.end()){
                ind[arr[i]] = i;
            }
        }
        vector<pair<int, string>> str;
        for(auto it : freq){
            if(it.second == 1){
                str.push_back({ind[it.first], it.first});
            }
        }
        sort(str.begin(), str.end());
        if(str.size() < k)return "";
        return str[k - 1].second;
    }
};