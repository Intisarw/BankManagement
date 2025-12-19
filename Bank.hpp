#include "BankAccount.hpp"
#include <vector>
#include <string>

class Bank{
    private:
    //vector of bankAccounts
    vector <BankAccount> bankAccounts;
    public:
    //function to add bank account
    void createAccount(string accountNumber , double initialBalance);
    BankAccount* findAccount(const std::string& accountNumber);
    int transferMoney(double transferMoneyAmount, BankAccount* source, BankAccount* target);
};