class Cashier {
public:
    map<int,int> mp;
    int j=0;
    int m;
    int d;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        m=n;
        d=discount;
        for(int i=0;i<products.size();i++) mp[products[i]]=prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        j++;
        double tot=0;
        for(int i=0;i<product.size();i++) tot+=mp[product[i]]*amount[i];
       
        if(j%m==0){
            tot=(tot*(100-d))/100;
        }
        return tot;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */