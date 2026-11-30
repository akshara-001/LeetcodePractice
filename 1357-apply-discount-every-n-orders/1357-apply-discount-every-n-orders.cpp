class Cashier {
public:
 int num;
 int dis;
unordered_map<int,int> mpp;
 int cust = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        num = n;
        dis = discount;
        for(int i = 0;i < products.size();i++){
            mpp[products[i]]= prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;
        double ans;
        for(int i = 0;i < product.size();i++){
            int id = product[i];
            int q = amount[i];
            total+=(mpp[id]*q);
        }
         cust++;
        if(cust%num == 0){
           ans =    total*((100.0 - dis)/100.0);
           return ans;
        }
        else return total;
       
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */