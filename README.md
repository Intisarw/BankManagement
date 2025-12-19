*Note : this is for my personal practice only. I know the code probably sucks but hey that's the first step in improving!*

A console-based Bank Management System built in C++ that simulates real-world banking 
operations such as account creation, deposits, withdrawals, transfers, and waitlist handling. 
This project demonstrates strong understanding of object-oriented programming, memory management, and modular C++ design.

- Create multiple bank accounts with unique account numbers and initial balances

- Deposit and withdraw funds using transaction logic

- Transfer money safely between accounts with validation

- Automatic handling of insufficient funds

- Account lookup using account numbers

- Clean separation of responsibilities using classes and namespaces

Concepts Used:
C++, Nested Loops, STL containers, defensive programming validation

Structure & Compiltation:

BankManagement/
│
├── main.cpp            # Program entry point & test cases
├── Bank.hpp            # Bank class declaration
├── Bank.cpp            # Bank class implementation
├── BankAccount.hpp     # BankAccount & Transaction declarations
├── BankAccount.cpp     # BankAccount & Transaction implementations
└── README.md           # Project documentation

Compile: g++ -std=c++17 main.cpp Bank.cpp BankAccount.cpp -o bank
./bank

Run: ./bank

