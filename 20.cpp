#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;

public:
    BankAccount(int accNo, double bal = 0.0) {
        accountNumber = accNo;
        balance = bal;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }

    void display() {
        cout << "Account Number: " << accountNumber
             << " | Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc1(101, 5000);

    acc1.display();
    acc1.deposit(2000);
    acc1.withdraw(1500);
    acc1.withdraw(7000); 
    acc1.display();

    return 0;
}
