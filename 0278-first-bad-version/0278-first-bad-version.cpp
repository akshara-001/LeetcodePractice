// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l  = 1;
        int ans = -1;
        int u = n;
        int mid = l + (u - l)/2;
        while(l<=u){
            mid =  l + (u - l)/2;
            if(isBadVersion(mid)){
                ans = mid;
                u = mid - 1;
            }
            else {
                l = mid +1;
            }
        }
        return ans;
        
    }
};