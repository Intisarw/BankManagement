#include "Bank.hpp"

int main(){
    Bank HSBC;
    HSBC.createAccount("1001", 5000);
    HSBC.createAccount("1002", 3000);
    HSBC.createAccount("1003", 2000);

    BankAccount* account1 = HSBC.findAccount("1001");
    BankAccount* account2 = HSBC.findAccount("1002");

    BankAccount :: Transaction :: deposit(*account1, 1000);
    BankAccount :: Transaction :: withdraw(*account2, 500);

    int result = HSBC.transferMoney(1000, account1, account2);

    
}