#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;

public:
    BankAccount(int accNum, double bal) : accountNumber(accNum), balance(bal) {}

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
        } else {
            cout << "Invalid withdrawal amount or insufficient balance." << endl;
        }
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount myAccount(12345, 1000.0);

    cout << "Initial balance: $" << myAccount.getBalance() << endl;

    myAccount.deposit(500);
    cout << "Balance after deposit: $" << myAccount.getBalance() << endl;

    myAccount.withdraw(200);
    cout << "Balance after withdrawal: $" << myAccount.getBalance() << endl;

    return 0;
}
