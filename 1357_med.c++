class Cashier {
public:unordered_map<int,int>map; double dis=0;
double num=0;
double count=1;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0; i<products.size(); i++)
        {
            map[products[i]]=prices[i];
        }
        num=n;
        dis=discount;

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        
        for(int i=0; i<product.size(); i++)
        {
          bill+=  map[product[i]]*amount[i];
        }
        if(count!=0 && (int)count%(int)num==0)
        {
            bill=bill*((100.0-dis)/100.0);
            count++;
            return bill;
        }
        count++;
        return bill;
        
    }
};

