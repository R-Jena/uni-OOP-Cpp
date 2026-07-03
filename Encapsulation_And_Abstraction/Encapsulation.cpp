#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class BankAccount {
private:
    string accountHolder;
    string accountNumber;
    double balance;

public:
    BankAccount(const string &holder, const string &accNo, double initialBalance)
        : accountHolder(holder), accountNumber(accNo), balance(initialBalance >= 0.0 ? initialBalance : 0.0) {}

    // Getters (read-only controlled access)
    string getAccountHolder() const { return accountHolder; }
    string getAccountNumber() const { return accountNumber; }
    double getBalance() const { return balance; }

    // Mutators with validation
    bool deposit(double amount) {
        if (amount <= 0.0) {
            cout << "Deposit failed: amount must be positive.\n";
            return false;
        }
        balance += amount;
        cout << "Deposited Rs. " << fixed << setprecision(2) << amount << "\n";
        return true;
    }

    bool withdraw(double amount) {
        if (amount <= 0.0) {
            cout << "Withdrawal failed: amount must be positive.\n";
            return false;
        }
        if (amount > balance) {
            cout << "Withdrawal failed: insufficient balance.\n";
            return false;
        }
        balance -= amount;
        cout << "Withdrew Rs. " << fixed << setprecision(2) << amount << "\n";
        return true;
    }

    void displayStatement() const {
        cout << fixed << setprecision(2);
        cout << "\n--- Account Summary ---\n";
        cout << "Holder  : " << accountHolder << "\n";
        cout << "Account : " << accountNumber << "\n";
        cout << "Balance : Rs. " << balance << "\n";
    }
};

int main() {
    BankAccount acc("Rudra Jena", "ACC-2026-001", 5000.0);

    acc.displayStatement();
    cout << "\n--- Transactions ---\n";
    acc.deposit(1500.0);
    acc.withdraw(2000.0);
    acc.withdraw(10000.0); // Rejected by validation
    acc.deposit(-50.0);    // Rejected by validation

    acc.displayStatement();
    return 0;
}
