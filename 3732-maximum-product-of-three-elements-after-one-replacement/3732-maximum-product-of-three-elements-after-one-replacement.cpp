class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 1;
        priority_queue<int> positive;
        priority_queue<int, vector<int>, greater<int>> negative;
        for(auto it : nums){
            if(it < 0){
                negative.push(it);
            }
            else {
                positive.push(it);
            }
        }
        int neg = 0;
        int cnt= 0;
        while(cnt < 2){
        if(positive.empty()){
            neg++;
            ans = 1ll*ans*negative.top();
            negative.pop();
        }
        else if(negative.empty()){
            ans = 1ll*positive.top()*ans;
            positive.pop();
        }
        else {
            if(abs(negative.top()) > positive.top()){
                ans = ans*1ll*negative.top();
                negative.pop();
                neg++;
            }
            else {
                      ans = ans*1ll*positive.top();
                      positive.pop();
            }
        }
        cnt++;

        }
        if(neg == 1){
            ans = -1LL*ans*1e5;
        }
        else {
    ans = 1LL*ans*1e5;
        }
        return ans;

    }
};