class Cashier {
public:
    int n, count;
    double discount;
    unordered_map<int, int> priceMap;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;

        for (int i = 0; i < products.size(); i++)
            priceMap[products[i]] = prices[i];
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total = 0;

        for (int i = 0; i < product.size(); i++)
            total += priceMap[product[i]] * amount[i];

        if (count == n) {
            total *= (100 - discount) / 100.0;
            count = 0;
        }

        return total;
    }
};