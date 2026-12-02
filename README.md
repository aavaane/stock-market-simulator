# 📈 Stock Market Simulator

A C++17-based command-line application that simulates stock trading and portfolio management. Users can buy and sell stocks, track transactions, simulate market fluctuations, and analyze investment performance.

![Language](https://img.shields.io/badge/Language-C++17-blue)
![Platform](https://img.shields.io/badge/Platform-Windows%20%7C%20Linux-lightgrey)
![Status](https://img.shields.io/badge/Status-Completed-success)

## ✨ Features

- 📊 Display available stocks and their prices.
- 💰 Buy and sell stocks.
- 📁 Manage portfolio holdings.
- 💵 Track available cash balance.
- 📈 Calculate average purchase cost.
- 🔄 Simulate random stock price fluctuations (-5% to +5%).
- 📜 Maintain transaction history.
- 🧮 Calculate realized and unrealized profit/loss.
- 🛡️ Validate user inputs and transaction quantities.

## 🛠️ Technologies Used

- C++17
- Object-Oriented Programming
- Standard Template Library (STL)
- Vector and Map
- Random Number Generation
- Git and GitHub

## 📂 Project Structure


stock-market-simulator/
│
├── main.cpp
├── Stock.h
├── Stock.cpp
├── Portfolio.h
├── Portfolio.cpp
├── README.md
└── .gitignore

### Clone the Repository

    git clone https://github.com/aavaane/stock-market-simulator.git

### Navigate to the Project Directory

    cd stock-market-simulator

### Compile the Project

    g++ -std=c++17 -Wall -Wextra main.cpp Stock.cpp Portfolio.cpp -o simulator.exe

### Run the Application

    .\simulator.exe

## 📊 Initial Market Configuration

| Stock Symbol | Company | Initial Price |
|---|---|---:|
| TCS | Tata Consultancy Services | ₹3,500 |
| INFY | Infosys | ₹1,800 |
| RELIANCE | Reliance Industries | ₹2,900 |
| HDFC | HDFC Bank | ₹1,700 |

**Initial Account Balance:** ₹100,000

## 🧠 Key Concepts Demonstrated

- Classes and Objects
- Encapsulation
- Constructors and Member Functions
- Header and Source File Separation
- STL Containers
- Random Number Generation
- Financial Calculations
- Input Validation

## 🔮 Future Improvements

- Persistent portfolio storage using file handling.
- Historical stock price tracking.
- Graphical user interface.
- Additional stocks and market features.
- Portfolio performance visualization.

## ⚠️ Disclaimer

This is an educational stock market simulator. It does not connect to real stock exchanges or execute actual trades. All stock prices and market movements are simulated.

## 👩‍💻 Author

**Avani Gawande**

GitHub: [@aavaane](https://github.com/aavaane)

Project: [Stock Market Simulator](https://github.com/aavaane/stock-market-simulator)

---

⭐ If you find this project interesting, consider giving it a star!
