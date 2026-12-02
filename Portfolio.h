#ifndef PORTFOLIO_H
#define PORTFOLIO_H

#include "Stock.h"
#include <iostream>
#include <string>
#include <map>
#include <vector>

struct Transaction {
    std::string type;
    std::string symbol;
    int quantity;
    double price;
    double total;
};

class Portfolio {
private:
    double cash;
    double realizedProfit;

    std::map<std::string, int> holdings;
    std::map<std::string, double> averageCost;

    std::vector<Transaction> history;

public:
    Portfolio();

    void buyStock(const Stock& stock, int quantity);
    void sellStock(const Stock& stock, int quantity);

    void displayPortfolio() const;
    void displayBalance() const;

    void displayAnalytics(const std::vector<Stock>& market) const;

    void displayTransactionHistory() const;
};

#endif