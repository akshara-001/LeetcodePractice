class NumberContainers {
public:
  unordered_map<int, int > mpp;
  unordered_map<int , set<int>> mpp2;
    NumberContainers() {
        mpp.clear();
        mpp2.clear();
    }
    
    void change(int index, int number) {
       if(mpp.find(index) == mpp.end()){
        mpp[index] = number;
         mpp2[number].insert(index);
       }
       else {
        if(mpp[index] == number)return;
        int old_num = mpp[index];
        mpp2[old_num].erase(index);
        if(mpp2[old_num].empty())mpp2.erase(old_num);
        // now add the one in new number one 
        mpp[index] = number;
        mpp2[number].insert(index);

       }

    }
    
    int find(int number) {
        if(mpp2.find(number) != mpp2.end()){
          return *mpp2[number].begin();
        }
        return -1;
    }
};

/**
 * Your NumberContainers object will be instantiated and called as such:
 * NumberContainers* obj = new NumberContainers();
 * obj->change(index,number);
 * int param_2 = obj->find(number);
 */