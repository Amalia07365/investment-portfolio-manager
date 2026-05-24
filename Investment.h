#ifndef INVESTMENT_H
#define INVESTMENT_H

#include <iostream>
#include <string>
using namespace std; 

class Investment {
    private:
    string asset_name;
    int quantity;
    double purchase_price;
    double current_price;

    public:
    //Constructor
    Investment();
    Investment(string name, int qty, double purchase, double current);

    //Functions
    double calculateCostBasis();
    double calculateCurrentValue();
    double calculateProfitLoss();
    void displayAssetInfo();
};

#endif 