#include "BankAccount.hpp"
#include <iostream>

/*
GETTER AND SETTER DEFINATIONS
*/
//Setter for accountNumber and balance
void BankAccount :: setAccNum(string accNum){accountNumber = accNum;}
void BankAccount :: setBalance(double balanceAmount){balance = balanceAmount;}

//Getter for accountNumber, balance
string BankAccount :: getAccountNum() const{return accountNumber;}
double BankAccount :: getBalance() const{return balance;}


void BankAccount :: Transaction :: deposit(BankAccount& bank, double depositAmount)
{

    //Exception Handling

    if(depositAmount < 0){std::cout << "Must be greater than 1!";}

    //implementation here
    double currentBalance = bank.getBalance(); 
    bank.setBalance(currentBalance + depositAmount);

    double newBalance = bank.getBalance(); //gets new balance 

    //output by the program
    std::cout << "You have added $" << depositAmount << std::endl;
    std::cout << "Your new balance " << newBalance;

}

void BankAccount :: Transaction :: withdraw(BankAccount& bank,double withDrawAmount)
{
    //implementation here
    if(withDrawAmount > bank.getBalance()){
        //THROW ERROR
        std::cout << "Cannot withdraw";
    } else {
        //subtract
        bank.setBalance(bank.getBalance() - withDrawAmount); 
        std::cout << "Withdraw Successful! Your new balance is: " << bank.getBalance() << std::endl;
    }
}