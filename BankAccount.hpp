#pragma once
#include <string>
#include <iostream>

using namespace std;
//main class that acts
class BankAccount{
  private:
  string accountNumber; //customer account
  double balance; //customer account balance

  public:
  //nested transaction class
    class Transaction{
      public:
      static void deposit(BankAccount& bank ,double depositAmount); //adds transaction amount to the bankAccount Balance
      static void withdraw(BankAccount& bank , double withDrawAmount); //subtracts from the bank's balance, only be done if balance >=withdraw amount
    };
  BankAccount(string accNumber, double cBalance) : 
  accountNumber(accNumber), balance(cBalance){}  //constructor defination

  //getters
  string getAccountNum() const;
  double getBalance() const;
  //setters
  void setAccNum(string accNum);
  void setBalance(double balanceAmount);
};