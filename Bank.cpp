#include "Bank.hpp"
#include <iostream>
#include <string>

void Bank :: createAccount(string accountNumber, double intitalBalance){
    
    BankAccount newAccount(accountNumber, intitalBalance);
    bankAccounts.push_back(newAccount);
}

BankAccount* Bank :: findAccount(const std::string& accountNumber){
    for(auto& account : bankAccounts){
        if(account.getAccountNum() == accountNumber){
            return &account; //returns a pointer to the account
        }
    }
    return nullptr; //if account not found
}

int Bank :: transferMoney(double transferMoneyAmount, BankAccount* source, BankAccount* target){
    if(source == nullptr || target == nullptr){
        std::cout << "Invalid Accounts" << std::endl;
        return 2; //invalid accounts
    }

    if(source -> getBalance() < transferMoneyAmount){
        std::cout << "Insuffeicent money" << std::endl;
        return 3;
    }

    //transfer process
    source->setBalance(source->getBalance() - transferMoneyAmount);
    target->setBalance(target->getBalance() + transferMoneyAmount);

    std::cout << "Successful Transaction" << std::endl;
    return 1; //success
}