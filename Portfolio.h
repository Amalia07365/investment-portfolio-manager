#ifndef PORTFOLIO_H
#define PORTFOLIO_H

#include "Investment.h"
#include <vector>
using namespace std;

class Portfolio{
    private:
    vector <Investment> investments;

    public: 
    //Constructor
    Portfolio();

    //Functions
    void addInvestment(Investment inv);
    double calculateTotalPortfolioValue();
    double calculateTotalProfitLoss();
    void displayPortfolio();
};

#endif