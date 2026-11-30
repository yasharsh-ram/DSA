class Cashier {
private:
    int n;
    int discount;
    int custcnt=0;
    unordered_map<int,int>price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        for(int i=0;i<products.size();i++){
            price[products[i]]=prices[i];
        }
    }
    
    double getBill(const vector<int> product,const vector<int> amount) {
        custcnt++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill+=price[product[i]]*amount[i];
        }
        if(custcnt%n==0){
            bill=bill*(100-discount)/100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */