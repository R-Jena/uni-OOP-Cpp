#include <iostream>
#include <exception>
#include <string>
#include <iomanip>

using namespace std;

class InsufficientFundsException : public exception {
private:
    string message;

public:
    InsufficientFundsException(double balance, double requested) {
        message = "Insufficient funds: balance is Rs. " + to_string(balance) +
                  ", requested Rs. " + to_string(requested);
    }

    const char *what() const noexcept override {
        return message.c_str();
    }
};

class InvalidAmountException : public exception {
public:
    const char *what() const noexcept override {
        return "Invalid transaction amount: value must be greater than zero.";
    }
};

class Wallet {
private:
    string owner;
    double balance;

public:
    Wallet(const string &name, double initialBalance)
        : owner(name), balance(initialBalance) {}

    void withdraw(double amount) {
        if (amount <= 0.0) {
            throw InvalidAmountException();
        }
        if (amount > balance) {
            throw InsufficientFundsException(balance, amount);
        }
        balance -= amount;
        cout << fixed << setprecision(2);
        cout << "Withdrew Rs. " << amount << " | Remaining Balance: Rs. " << balance << "\n";
    }
};

int main() {
    Wallet w("Rudra", 2500.0);

    cout << "--- Custom Exception Handling Demo ---\n";
    double attempts[] = {1000.0, -200.0, 3000.0};

    for (double amt : attempts) {
        try {
            cout << "\nAttempting withdrawal of Rs. " << amt << "...\n";
            w.withdraw(amt);
        } catch (const InvalidAmountException &e) {
            cerr << "[InvalidAmountException] " << e.what() << "\n";
        } catch (const InsufficientFundsException &e) {
            cerr << "[InsufficientFundsException] " << e.what() << "\n";
        } catch (const exception &e) {
            cerr << "[General Exception] " << e.what() << "\n";
        }
    }

    return 0;
}
