// Programming Task 4: Sales and Interest Calculations
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double costPrice, sellingPrice, principal, rate, time;

    cout << "Enter cost price: ";
    cin >> costPrice;
    cout << "Enter selling price: ";
    cin >> sellingPrice;

    double profit = sellingPrice - costPrice;
    double loss = costPrice - sellingPrice;

    cout << "Profit: " << (profit > 0 ? profit : 0) << endl;
    cout << "Loss: " << (loss > 0 ? loss : 0) << endl;

    cout << "Enter principal amount: ";
    cin >> principal;
    cout << "Enter rate of interest: ";
    cin >> rate;
    cout << "Enter time period: ";
    cin >> time;

    double simpleInterest = (principal * rate * time) / 100;
    double compoundInterest = principal * pow((1 + rate / 100), time) - principal;

    cout << "Simple Interest: " << simpleInterest << endl;
    cout << "Compound Interest: " << compoundInterest << endl;

    return 0;
}