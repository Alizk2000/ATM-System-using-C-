#include "Account.h"

int main() {
    Account user("Ali", 1234, 5000);

    int enteredPin;

    cout << "Enter PIN: ";
    cin >> enteredPin;

    if (!user.login(enteredPin)) {
        cout << "Wrong PIN" << endl;
        return 0;
    }

    int choice;

    do {
        cout << "\n1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Balance" << endl;
        cout << "4. Exit" << endl;
        cin >> choice;

        double amount;

        switch(choice) {
            case 1:
                cout << "Enter Amount: ";
                cin >> amount;
                user.deposit(amount);
                break;

            case 2:
                cout << "Enter Amount: ";
                cin >> amount;
                user.withdraw(amount);
                break;

            case 3:
                user.showBalance();
                break;
        }

    } while(choice != 4);

    return 0;
}
