#include <iostream>
#include <iomanip>

using namespace std;

class InterestCalculator {
public:
    // Calculates simple interest with default rate (5.0%) and time (1 year)
    double calculateSimpleInterest(double principal, double rate = 5.0, int years = 1) const {
        return (principal * rate * years) / 100.0;
    }

    // Calculates final bill amount with default tax (18.0%) and discount (0.0%)
    double calculateFinalBill(double amount, double taxPercent = 18.0, double discountPercent = 0.0) const {
        double discounted = amount - (amount * discountPercent / 100.0);
        return discounted + (discounted * taxPercent / 100.0);
    }
};

int main() {
    InterestCalculator calc;
    double principal;

    cout << "Enter principal amount: ";
    cin >> principal;

    cout << fixed << setprecision(2);
    cout << "\n--- Simple Interest (Default Arguments Demo) ---\n";
    cout << "Default rate (5%) & time (1 yr) : " << calc.calculateSimpleInterest(principal) << "\n";
    cout << "Custom rate (7.5%), default time: " << calc.calculateSimpleInterest(principal, 7.5) << "\n";
    cout << "Custom rate (7.5%) & time (3 yr): " << calc.calculateSimpleInterest(principal, 7.5, 3) << "\n";

    cout << "\n--- Billing Calculation ---\n";
    cout << "Base 1000 (default 18% tax, 0% discount)  : " << calc.calculateFinalBill(1000.0) << "\n";
    cout << "Base 1000 (12% tax, 10% discount)         : " << calc.calculateFinalBill(1000.0, 12.0, 10.0) << "\n";

    return 0;
}
