#include "Stock.h"
#include <iostream>
#include <iomanip>

using namespace std;

Stock::Stock(string symbol, string name, double price) {
    this->symbol = symbol;
    this->name = name;
    this->price = price;
}

string Stock::getSymbol() const {
    return symbol;
}

string Stock::getName() const {
    return name;
}

double Stock::getPrice() const {
    return price;
}

void Stock::setPrice(double newPrice) {
    if (newPrice > 0) {
        price = newPrice;
    }
}

void Stock::display() const {
    cout << fixed << setprecision(2);

    cout << "\nSymbol: " << symbol
         << "\nCompany: " << name
         << "\nPrice: Rs. " << price
         << "\n--------------------------\n";
}