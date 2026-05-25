#include "Account.h"

Account::Account(string n, int p, double b) {
    name = n;
    pin = p;
    balance = b;
}

bool Account::login(int enteredPin) {
    return enteredPin == pin;
}

void Account::deposit(double amount) {
    balance += amount;
    cout << "Deposited Successfully!" << endl;
}

void Account::withdraw(double amount) {
    if (amount > balance) {
        cout << "Insufficient Balance" << endl;
    } else {
        balance -= amount;
        cout << "Withdrawal Successful" << endl;
    }
}

void Account::showBalance() {
    cout << "Current Balance: " << balance << endl;
}
