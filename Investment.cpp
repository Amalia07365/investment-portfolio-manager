#include <iostream>
#include "Investment.h"

using namespace std;

Investment::Investment(){
    asset_name = "";
    quantity = 0;
    purchase_price = 0.00;
    current_price = 0.00;
}

Investment::Investment(string name, int qty, double purchase, double current){
    asset_name = name;
    quantity = qty;
    purchase_price = purchase;
    current_price = current;
}

double Investment::calculateCostBasis(){
    double cost_basis = quantity * purchase_price;
    return cost_basis;
}

double Investment::calculateCurrentValue(){
    double current_value = quantity * current_price;
    return current_value;
}

double Investment::calculateProfitLoss(){
    double profit_loss = calculateCurrentValue() - calculateCostBasis();
    return profit_loss;
}

void Investment::displayAssetInfo(){
    cout << "Asset: " << asset_name << endl;
    cout << endl;
    cout << "Quantity: " << quantity << endl;
    cout << endl;
    cout << "Purchase Price: " << purchase_price << endl;
    cout << endl;
    cout << "Current Price: " << current_price << endl;
    cout << endl;
    cout << "Cost Basis: " << calculateCostBasis() << endl;
    cout << endl;
    cout << "Current Value: " << calculateCurrentValue() << endl;
    cout << endl;
    cout << "Profit Loss: " << calculateProfitLoss() << endl;
}