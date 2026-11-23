class ProductOfNumbers {
public:
  vector<int> pref;
  int cnt;
    ProductOfNumbers() {
        pref.push_back(1);
        cnt = 0;
    }
    
    void add(int num) {
        if(num == 0){
            pref.push_back(1);
            cnt = 0;
            return;
        }
        cnt++;
        pref.push_back(num*pref.back());

    }
    
    int getProduct(int k) {
       if(cnt < k)return 0;
        int l = (pref.size() - 1) - k;
         return pref[pref.size() - 1]/pref[l];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */