class Solution {
public:
vector<vector<int>> dp;
    int solve(int c_hr , int c_min , int t_hr , int t_min){
        if(c_hr == t_hr && c_min == t_min)return 0;
        if(c_hr > t_hr || (c_hr == t_hr && c_min > t_min) )return INT_MAX;
        
        if(dp[c_hr][c_min]!= -1)return dp[c_hr][c_min];
        int p1 = INT_MAX;
        int p2 = INT_MAX;
        int p3 = INT_MAX;
        int p4 = INT_MAX;
        //1 minutes 
        if(c_min + 1 > 59){
            if(c_hr < 23){
           p1 = solve(c_hr + 1,0,t_hr , t_min);
           if(p1 != INT_MAX){
            p1  = 1 + p1;
           }
        }
        }
        else {
            p1 =  solve(c_hr, c_min + 1, t_hr , t_min);
        if(p1 != INT_MAX)
        p1 = 1 + p1;
        }
        // 5 min
        if(c_min + 5 > 59){
            if(c_hr < 23){
             p2 = solve(c_hr + 1,(c_min  + 5)%60,t_hr , t_min);
             if(p2 != INT_MAX)p2+=1;
            }
        }
        else {p2 = solve(c_hr, c_min + 5, t_hr , t_min);
         if(p2 != INT_MAX)p2+=1;
        }

        //15
         if(c_min + 15 > 59){
            if(c_hr < 23){
             p3 = solve(c_hr + 1,(c_min  + 15)%60,t_hr , t_min);
              if(p3 != INT_MAX)p3+=1;
        }
         }
        else {p3 =  solve(c_hr, c_min + 15, t_hr , t_min);
         if(p3 != INT_MAX)p3+=1;}
        //60
             if(c_hr < 23){
             p4 = solve(c_hr + 1,c_min,t_hr , t_min);
              if(p4 != INT_MAX)p4+=1;
             }

             return dp[c_hr][c_min]= min(p1, min(p2, min(p3, p4)));
       

    }
    int convertTime(string current, string correct) {
        int c_hr = stoi(current.substr(0,2));
        int c_min = stoi(current.substr(3, 2));
        int t_hr = stoi(correct.substr(0,2));
        int t_min =  stoi(correct.substr(3, 2));
        dp.resize(24, vector<int>(60, -1));
        return solve(c_hr ,c_min, t_hr , t_min);
    }
};