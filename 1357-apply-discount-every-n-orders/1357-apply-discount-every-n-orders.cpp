class Cashier {
public:
    map<int,int>m;
    int nn,ddiscount,x=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        nn=n;
        ddiscount=discount;
        for(int i=0;i<products.size();i++) m[products[i]]=prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double tot=0;
        x++;
        for(int i=0;i<product.size();i++) {
            tot+=amount[i]*m[product[i]];
        }
        if(x%nn==0) return (1LL*tot*(100-ddiscount))/100;
        return tot;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */