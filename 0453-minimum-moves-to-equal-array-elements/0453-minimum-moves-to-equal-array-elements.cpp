class Solution {
public:
    int minMoves(vector<int>& nums) {
        
// in other ways incrementing n - 1 elments by one means decrementing 1 elemnt by 1 
int mini = *min_element(nums.begin(), nums.end());
int sum = 0;
for(auto it : nums){
    sum+=(it - mini);
}
return sum;
    }
};