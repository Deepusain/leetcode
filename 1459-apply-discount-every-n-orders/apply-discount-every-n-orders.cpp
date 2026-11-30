class Cashier {
    int n, discount, coustomer=0;
    unordered_map<int,int>price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) :n(n), discount(discount) {
        for(int i=0;i<products.size();i++){
            price[products[i]]=prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        coustomer++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill +=price[product[i]]*amount[i]*1.0;
        }
        if(coustomer%n ==0){
            bill=bill*((100-discount)/100.0);
            return bill;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */