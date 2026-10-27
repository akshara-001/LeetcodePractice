class TopVotedCandidate {
public:
    vector<int> arr;
    vector<int> t_arr;
    vector<int> p;
    int search(int t  ){
        int l = 0;
        int u = t_arr.size() - 1;
        int mid = l + (u - l)/2;
        int ans = -1;
        while(l<=u){
            mid = l + (u-l)/2;
            if(t_arr[mid] <= t){
                ans = mid;
                l = mid + 1;
            }
            else if (t_arr[mid] > t)u = mid - 1;
        }
        return ans;

            }
    TopVotedCandidate(vector<int>& persons, vector<int>& times) {
        p = persons;
        t_arr = times;
        arr.resize(persons.size());
        unordered_map<int, int> mpp;
        int maxc = 0;
        for(int i = 0 ; i <times.size();i++){
            mpp[persons[i]]++;
            if(mpp[persons[i]]  >= maxc){
             maxc = mpp[persons[i]];
             arr[i] = persons[i];
            }
            else {
                arr[i] = arr[i-1];
            }


        }
        
    }
    
    int q(int t) {
     int idx = search(t);
     if(idx!=-1){
        return arr[idx];
     }
     return -1;
        
    }
};

/**
 * Your TopVotedCandidate object will be instantiated and called as such:
 * TopVotedCandidate* obj = new TopVotedCandidate(persons, times);
 * int param_1 = obj->q(t);
 */