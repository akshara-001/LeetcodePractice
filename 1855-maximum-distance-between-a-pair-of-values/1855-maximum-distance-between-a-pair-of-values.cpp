class Solution {
public:
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        int maxc = 0;
        int i = 0;
        int j = 0;
        while(i < n1 ){
            while(j < n2 && nums2[j] >= nums1[i]){
                maxc = max(j - i , maxc);
                j++;
            }
            i++;
        }
        return maxc;
      

    }
};