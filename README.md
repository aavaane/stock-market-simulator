# Stock Market Simulator

A C++ based stock market simulation project that demonstrates
object-oriented programming, portfolio management, and basic
financial calculations.

## Features

- View available stocks and their prices
- Buy and sell stocks
- Manage portfolio holdings
- Track available cash balance
- Calculate average purchase cost
- Generate portfolio profit/loss analytics
- Track realized and unrealized profit/loss
- Simulate random stock price movements
- Maintain transaction history

## Technologies Used

- C++
- Object-Oriented Programming
- STL (Vector, Map)
- Random Number Generation

## Project Structure

stock-market-simulator/
├── main.cpp
├── Stock.h
├── Stock.cpp
├── Portfolio.h
├── Portfolio.cpp
├── README.md
└── .gitignore

## How to Run

Compile using g++:

g++ -std=c++17 -Wall -Wextra main.cpp Stock.cpp Portfolio.cpp -o simulator.exe

Run:

./simulator.exe

On Windows PowerShell:

.\simulator.exe

## Initial Balance

Rs. 100,000

## Disclaimer

This is an educational stock market simulator.
It does not connect to real stock exchanges or execute real trades.
Stock prices are simulated randomly.