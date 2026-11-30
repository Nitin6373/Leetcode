class Cashier {
    int Count = 0;
    int d;
    int n;
    unordered_map<int, int> map;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        int size = products.size();
        this->n = n;
        this->d = discount;
        for (int i = 0; i < size; i++) {
            map[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        Count++;
        double Total = 0;
        int size = product.size();
        for (int i = 0; i < size; i++) {
            Total += amount[i] * map[product[i]];
        }
        if (Count % n == 0)
            Total -= (Total * d) / 100;
        return Total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */