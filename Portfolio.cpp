#include "Portfolio.h"
#include <iomanip>

using namespace std;

Portfolio::Portfolio() {
    cash = 100000.0;
    realizedProfit = 0.0;
}

void Portfolio::buyStock(const Stock& stock, int quantity) {

    if (quantity <= 0) {
        cout << "Invalid quantity!\n";
        return;
    }

    double total = stock.getPrice() * quantity;

    if (total > cash) {
        cout << "Insufficient balance!\n";
        return;
    }

    string symbol = stock.getSymbol();

    int oldQuantity = holdings[symbol];

    double oldInvestment = averageCost[symbol] * oldQuantity;

    double newAverageCost =
        (oldInvestment + total) / (oldQuantity + quantity);

    cash -= total;
    holdings[symbol] += quantity;
    averageCost[symbol] = newAverageCost;

    history.push_back({
        "BUY", symbol, quantity, stock.getPrice(), total
    });

    cout << "Purchase successful!\n";
    cout << "Amount paid: Rs. " << total << endl;
}

void Portfolio::sellStock(const Stock& stock, int quantity) {

    string symbol = stock.getSymbol();

    if (quantity <= 0 ||
        holdings.find(symbol) == holdings.end() ||
        holdings.at(symbol) < quantity) {

        cout << "Invalid quantity or insufficient shares!\n";
        return;
    }

    double price = stock.getPrice();
    double total = price * quantity;

    double cost = averageCost.at(symbol) * quantity;
    realizedProfit += total - cost;

    cash += total;
    holdings[symbol] -= quantity;

    if (holdings[symbol] == 0) {
        holdings.erase(symbol);
        averageCost.erase(symbol);
    }

    history.push_back({
        "SELL", symbol, quantity, price, total
    });

    cout << "Sale successful!\n";
    cout << "Amount received: Rs. " << total << endl;
}

void Portfolio::displayBalance() const {

    cout << fixed << setprecision(2);
    cout << "\nAvailable balance: Rs. " << cash << endl;
}

void Portfolio::displayPortfolio() const {

    cout << "\n===== YOUR PORTFOLIO =====\n";

    bool empty = true;

    for (const auto& item : holdings) {

        if (item.second > 0) {
            cout << item.first << " : "
                 << item.second << " shares\n";
            empty = false;
        }
    }

    if (empty) {
        cout << "No stocks owned yet.\n";
    }

    displayBalance();
}

void Portfolio::displayAnalytics(
    const vector<Stock>& market) const {

    double totalInvested = 0.0;
    double currentValue = 0.0;

    for (const auto& item : holdings) {

        string symbol = item.first;
        int quantity = item.second;

        for (const Stock& stock : market) {

            if (stock.getSymbol() == symbol) {

                totalInvested +=
                    quantity * averageCost.at(symbol);

                currentValue +=
                    quantity * stock.getPrice();

                break;
            }
        }
    }

    double unrealizedProfit = currentValue - totalInvested;
    double totalProfit = realizedProfit + unrealizedProfit;

    cout << fixed << setprecision(2);

    cout << "\n===== PORTFOLIO ANALYTICS =====\n";
    cout << "Current Holdings Cost: Rs. "
         << totalInvested << endl;

    cout << "Current Market Value: Rs. "
         << currentValue << endl;

    cout << "Realized Profit/Loss: Rs. "
         << realizedProfit << endl;

    cout << "Unrealized Profit/Loss: Rs. "
         << unrealizedProfit << endl;

    cout << "Total Profit/Loss: Rs. "
         << totalProfit << endl;

    if (totalInvested > 0) {
        cout << "Unrealized Return: "
             << (unrealizedProfit / totalInvested) * 100
             << "%\n";
    }
    else {
        cout << "Unrealized Return: N/A\n";
    }
}

void Portfolio::displayTransactionHistory() const {

    cout << "\n===== TRANSACTION HISTORY =====\n";

    if (history.empty()) {
        cout << "No transactions yet.\n";
        return;
    }

    cout << fixed << setprecision(2);

    for (const Transaction& t : history) {

        cout << "\nType: " << t.type
             << "\nStock: " << t.symbol
             << "\nQuantity: " << t.quantity
             << "\nPrice: Rs. " << t.price
             << "\nTotal: Rs. " << t.total
             << "\n-----------------------------\n";
    }
}