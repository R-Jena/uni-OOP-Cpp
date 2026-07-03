#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// Abstract base class acting as an interface
class Shape {
public:
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual const char *name() const = 0;

    void printSummary() const {
        cout << fixed << setprecision(2);
        cout << name() << " -> Area: " << area() << " | Perimeter: " << perimeter() << "\n";
    }

    virtual ~Shape() = default;
};

class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double area() const override { return width * height; }
    double perimeter() const override { return 2.0 * (width + height); }
    const char *name() const override { return "Rectangle"; }
};

class Circle : public Shape {
private:
    double radius;
    static constexpr double PI = 3.14159265358979323846;

public:
    explicit Circle(double r) : radius(r) {}

    double area() const override { return PI * radius * radius; }
    double perimeter() const override { return 2.0 * PI * radius; }
    const char *name() const override { return "Circle"; }
};

int main() {
    Shape *shapes[2];
    shapes[0] = new Rectangle(10.0, 5.0);
    shapes[1] = new Circle(7.0);

    cout << "--- Abstract Class & Interface Demo ---\n";
    for (int i = 0; i < 2; i++) {
        shapes[i]->printSummary();
    }

    for (int i = 0; i < 2; i++) {
        delete shapes[i];
    }

    return 0;
}
