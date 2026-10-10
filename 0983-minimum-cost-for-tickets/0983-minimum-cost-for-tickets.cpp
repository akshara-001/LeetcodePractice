class Solution {
public:
vector<int> dp;
int solve(int i , vector<int>& costs, vector<int>& days){
    if(i == days.size()){
        return dp[i] = 0;
    }
    if(dp[i] != - 1)return dp[i];
    int p = INT_MAX;
    int p1 = INT_MAX;
    int p2 = INT_MAX;
    //1 day
    int j = i;
    while(j < days.size() && days[j] < days[i] + 1){
        j++;
    }
    p =  costs[0] + solve(j , costs,days );
    //7 days
    j = i;
     while(j < days.size() && days[j] < days[i] + 7){
        j++;
    }
    p1 =  costs[1] + solve(j , costs,days );
    //30 days 
    j = i;
     while(j < days.size() && days[j] < days[i] + 30){
        j++;
    }
    p2 =  costs[2] + solve(j , costs,days );
    return dp[i] = min(p, min(p1,p2));


    


}
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        dp.resize(days.size() + 1, -1);
        return solve(0,costs, days);
    }
};