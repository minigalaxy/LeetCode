class Cashier {
public:
    int price[201];

    int N;
    int c = 0;

    double d;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        N = n;
        d = discount;

        for(int i = 0; i < products.size(); ++i) price[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int bill = 0;
        for(int i = 0; i < product.size(); ++i) bill += price[product[i]] * amount[i];

        return (++c % N == 0) ? bill * (100 - d) / 100 : bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */