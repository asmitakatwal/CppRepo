#include <iostream>
using namespace std;

class Account {
private:
    double balance;

public:
    Account(double initialBalance) {
        balance = initialBalance;
        cout << "Account initialized with balance = $" << balance << endl;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited $" << amount << ", new balance = $" << balance << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds, withdrawal failed!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrew $" << amount << ", new balance = $" << balance << endl;
        }
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    Account myAccount(1000.0);

    myAccount.deposit(200.0);
    myAccount.withdraw(150.0);
    myAccount.withdraw(1100.0);

    cout << "Final balance: $" << myAccount.getBalance() << endl;

    return 0;
}

