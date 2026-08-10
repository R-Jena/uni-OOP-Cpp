#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

class GeometryCalculator {
private:
    static constexpr double PI = 3.14159265358979323846;

public:
    // Area of a square (1 int/double parameter)
    double area(double side) const {
        return side * side;
    }

    // Area of a rectangle (2 double parameters)
    double area(double length, double width) const {
        return length * width;
    }

    // Area of a triangle using Heron's formula (3 double parameters)
    double area(double a, double b, double c) const {
        double s = (a + b + c) / 2.0;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    // Area of a circle (different parameter type: float + tag)
    double area(float radius, bool isCircle) const {
        (void)isCircle;
        return PI * radius * radius;
    }
};

int main() {
    GeometryCalculator geo;

    cout << fixed << setprecision(2);
    cout << "--- Compile-Time Polymorphism: Function Overloading ---\n";
    cout << "Square (side = 5.0)             : " << geo.area(5.0) << "\n";
    cout << "Rectangle (10.0 x 4.5)          : " << geo.area(10.0, 4.5) << "\n";
    cout << "Triangle (sides 3.0, 4.0, 5.0)  : " << geo.area(3.0, 4.0, 5.0) << "\n";
    cout << "Circle (radius = 7.0)           : " << geo.area(7.0f, true) << "\n";

    return 0;
}
