class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> arr(101, 0);
        for(int i = 0;i < bulbs.size();i++){
           int curr = bulbs[i];
            arr[curr] = !arr[curr];
        }
        vector<int> ans;
        for(int i = 1;i <= 100;i++){
           if(arr[i] == 1)ans.push_back(i);
        }
        return ans;
    }
};