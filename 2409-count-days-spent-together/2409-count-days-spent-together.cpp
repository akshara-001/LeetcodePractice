class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
          string arrival = max(arriveAlice , arriveBob);
          string depart = min(leaveAlice, leaveBob);
          int mnth_arr = stoi(arrival.substr(0, 2));
          int date_arr = stoi(arrival.substr(3, 2));
            int mnth_depart = stoi(depart.substr(0, 2));
          int date_depart = stoi(depart.substr(3, 2));

          vector<int> days={31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
          int start = date_arr;
          int end = date_depart;
          for(int i=0;i<mnth_arr-1;i++){
            start += days[i];
          }

          for(int i=0;i<mnth_depart - 1;i++){
            end += days[i];
          }

        int total = end - start +1;

        return (total < 0)?0: total;
        
          
        
        

    }
};