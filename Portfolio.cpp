#include <iostream>
#include "Portfolio.h"

using namespace std;

Portfolio::Portfolio(){

}

void Portfolio::addInvestment(Investment inv){
    investments.push_back(inv);
}

double Portfolio::calculateTotalPortfolioValue(){
    double total_value = 0;
    for(int i = 0; i < investments.size(); i++){
        total_value += investments[i].calculateCurrentValue();
    }
    return total_value;
}

double Portfolio::calculateTotalProfitLoss(){
    double total_loss = 0;
    for(int i = 0; i < investments.size(); i++){
        total_loss += investments[i].calculateProfitLoss();
    }
    return total_loss;
}

void Portfolio::displayPortfolio(){
    cout << "===== SmartInvest Portfolio Summary=====" << endl;
    cout << endl;

    for(int i = 0; i < investments.size(); i++){
        cout << "Asset Summary: " << endl;
        investments[i].displayAssetInfo();
        cout << endl;
        cout << endl;
    }
    cout << "----------------------------------" << endl;
    cout << "Total Portfolio Value: " << calculateTotalPortfolioValue() << endl;
    cout << endl; 
    cout << "Total Profit/Loss: " << calculateTotalProfitLoss() << endl;
}