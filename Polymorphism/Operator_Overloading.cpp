#include <iostream>
#include <cmath>

using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    // Binary + operator
    Complex operator+(const Complex &other) const {
        return Complex(real + other.real, imag + other.imag);
    }

    // Binary - operator
    Complex operator-(const Complex &other) const {
        return Complex(real - other.real, imag - other.imag);
    }

    // Unary - operator (negation)
    Complex operator-() const {
        return Complex(-real, -imag);
    }

    // Equality == operator
    bool operator==(const Complex &other) const {
        return (fabs(real - other.real) < 1e-9) && (fabs(imag - other.imag) < 1e-9);
    }

    // Friend stream insertion << operator
    friend ostream &operator<<(ostream &os, const Complex &c) {
        os << c.real << (c.imag >= 0 ? " + " : " - ") << fabs(c.imag) << "i";
        return os;
    }
};

int main() {
    Complex c1(4.5, 3.0);
    Complex c2(2.0, -1.5);

    Complex sum = c1 + c2;
    Complex diff = c1 - c2;
    Complex neg = -c1;

    cout << "--- Compile-Time Polymorphism: Operator Overloading ---\n";
    cout << "c1      = " << c1 << "\n";
    cout << "c2      = " << c2 << "\n";
    cout << "c1 + c2 = " << sum << "\n";
    cout << "c1 - c2 = " << diff << "\n";
    cout << "-c1     = " << neg << "\n";
    cout << "c1 == c2: " << (c1 == c2 ? "True" : "False") << "\n";

    return 0;
}
