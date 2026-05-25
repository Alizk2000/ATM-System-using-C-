#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
using namespace std;

class Account {
private:
    string name;
    int pin;
    double balance;

public:
    Account(string n, int p, double b);

    bool login(int enteredPin);
    void deposit(double amount);
    void withdraw(double amount);
    void showBalance();
};

#endif
