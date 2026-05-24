#include <iostream> 
#include "Investment.h"
#include "Portfolio.h"

using namespace std;

int main(){
    Portfolio portfolio;

    string user_asset;
    int user_qty;
    double user_purchase_price;
    double user_current_price;

    int number;
    
    cout << "Enter Number of Investments(3 or more): " << endl;
    cin >> number;
    while(number < 3){
        cout << "Invalid entry, try again. " << endl;
        cin >> number;
    }

    for(int i = 0; i < number; i++){
        cout << "Enter Asset Name: " << endl;
        cin >> user_asset;

        cout << "Enter Quantity: " << endl;
        cin >> user_qty;

        cout << "Enter Purchase Price: " << endl;
        cin >> user_purchase_price;

        cout << "Enter Current Price: " << endl;
        cin >> user_current_price;

        Investment user_inv = Investment(user_asset, user_qty, user_purchase_price, user_current_price);
        portfolio.addInvestment(user_inv);

    }
    portfolio.displayPortfolio();

    return 0;
}