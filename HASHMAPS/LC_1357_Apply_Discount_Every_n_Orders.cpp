// Question Link: https://leetcode.com/problems/apply-discount-every-n-orders


// METHOD 1: Normal Nothing genius here

class Cashier {
public:
    unordered_map<int, int> prod_price; // prod_id --> Prices
    int N;
    int D;
    int cust = 1;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        N = n;
        D = discount;
        int sz = products.size();
        for(int i = 0; i < sz; i++){
            prod_price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double cost = 0;
        int sz = product.size();
        for(int i = 0; i < sz; i++){
            int prod_id = product[i];
            int amt = amount[i];
            cost += (prod_price[prod_id]*amt);
        }

        if(cust == N){
            cust = 1;
            cost = cost * ((100.0-D)/100.0);
        }
        else{
            cust++;
        }

        return cost;
    }
};
