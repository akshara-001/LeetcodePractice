class UndergroundSystem {
public:
   unordered_map<int,pair<string,int>> cust;
   unordered_map<string, unordered_map<string,vector<int>>> mpp;
    UndergroundSystem() {
        cust.clear();
        mpp.clear();
    }
    
    void checkIn(int id, string stationName, int t) {
        cust[id] = {stationName, t};
    }
    
    void checkOut(int id, string stationName, int t) {
        string start_station = cust[id].first;
        string end_station = stationName;
        int current_time = t - cust[id].second;
         mpp[start_station][end_station].push_back(current_time);
    }
    
    double getAverageTime(string startStation, string endStation) {
       double total = accumulate(mpp[startStation][endStation].begin(),mpp[startStation][endStation].end(),0);
        double num = mpp[startStation][endStation].size();
        return total/num;
        
    }
};

/**
 * Your UndergroundSystem object will be instantiated and called as such:
 * UndergroundSystem* obj = new UndergroundSystem();
 * obj->checkIn(id,stationName,t);
 * obj->checkOut(id,stationName,t);
 * double param_3 = obj->getAverageTime(startStation,endStation);
 */