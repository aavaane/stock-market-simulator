#include "Stock.h"
#include "Portfolio.h"

#include <iostream>
#include <vector>
#include <random>
#include <limits>
#include <iomanip>

using namespace std;

int main() {

    vector<Stock> market = {
        Stock("TCS", "Tata Consultancy Services", 3500),
        Stock("INFY", "Infosys", 1800),
        Stock("RELIANCE", "Reliance Industries", 2900),
        Stock("HDFC", "HDFC Bank", 1700)
    };

    Portfolio account;

    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<double> change(-5.0, 5.0);

    int choice;

    do {
        cout << "\n===== STOCK MARKET SIMULATOR =====\n";
        cout << "1. View Stocks\n";
        cout << "2. Buy Stocks\n";
        cout << "3. Sell Stocks\n";
        cout << "4. View Portfolio and Analytics\n";
        cout << "5. Check Balance\n";
        cout << "6. Exit\n";
        cout << "7. Update Market Prices\n";
        cout << "8. View Transaction History\n";

        cout << "\nEnter choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 1) {
            for (const Stock& stock : market)
                stock.display();
        }
        else if (choice == 2 || choice == 3) {
            string symbol;
            int quantity;

            cout << "Enter stock symbol: ";
            cin >> symbol;

            cout << "Enter quantity: ";

            if (!(cin >> quantity)) {
                cout << "Invalid quantity!\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            bool found = false;

            for (const Stock& stock : market) {
                if (stock.getSymbol() == symbol) {
                    found = true;

                    if (choice == 2)
                        account.buyStock(stock, quantity);
                    else
                        account.sellStock(stock, quantity);

                    break;
                }
            }

            if (!found)
                cout << "Stock not found!\n";
        }
        else if (choice == 4) {
            account.displayPortfolio();
            account.displayAnalytics(market);
        }
        else if (choice == 5) {
            account.displayBalance();
        }
        else if (choice == 6) {
            cout << "Thank you for using the simulator!\n";
        }
        else if (choice == 7) {
            cout << "\n===== MARKET UPDATE =====\n";

            for (Stock& stock : market) {
                double percentage = change(gen);
                double newPrice =
                    stock.getPrice() * (1 + percentage / 100);

                stock.setPrice(newPrice);

                cout << stock.getSymbol()
                     << " changed by " << percentage
                     << "% | New Price: Rs. "
                     << newPrice << endl;
            }
        }
        else if (choice == 8) {
            account.displayTransactionHistory();
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}