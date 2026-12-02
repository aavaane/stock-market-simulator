#ifndef STOCK_H
#define STOCK_H

#include <string>

class Stock {
private:
    std::string symbol;
    std::string name;
    double price;

public:
    Stock(std::string symbol, std::string name, double price);

    std::string getSymbol() const;
    std::string getName() const;
    double getPrice() const;

    void setPrice(double newPrice);
    void display() const;
};

#endif