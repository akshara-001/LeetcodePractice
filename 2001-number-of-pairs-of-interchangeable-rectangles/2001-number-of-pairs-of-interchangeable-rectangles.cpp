class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
        int n = rectangles.size();
        long long ans = 0;
        unordered_map<string , int> mpp;
        for(int i =0;i<n;i++){
            int  w = rectangles[i][0];
            int  h =  rectangles[i][1];
            int g = gcd(w, h);
            w = w/g;
            h = h/g;
            string curr = to_string(w) + "/" + to_string(h);
            if(mpp.find(curr)!= mpp.end()){
               ans+= mpp[curr];
            }
            mpp[curr]++;
        }
        return ans;

    }
};