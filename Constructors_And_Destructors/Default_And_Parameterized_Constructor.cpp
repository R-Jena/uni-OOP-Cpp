#include <iostream>
#include <string>

using namespace std;

class Book {
private:
    string title;
    string author;
    double price;

public:
    // Default constructor
    Book() : title("Untitled"), author("Unknown"), price(0.0) {
        cout << "[Default Constructor] Created default book.\n";
    }

    // Parameterized constructor
    Book(const string &t, const string &a, double p)
        : title(t), author(a), price(p) {
        cout << "[Parameterized Constructor] Created book: " << title << "\n";
    }

    // Overloaded constructor with partial parameters
    Book(const string &t, const string &a)
        : title(t), author(a), price(299.0) {
        cout << "[Overloaded Constructor] Created book with default price: " << title << "\n";
    }

    ~Book() {
        cout << "[Destructor] Destroyed book: " << title << "\n";
    }

    void display() const {
        cout << "  Title : " << title
             << " | Author: " << author
             << " | Price: Rs. " << price << "\n";
    }
};

int main() {
    cout << "--- Creating Book Objects ---\n";
    Book b1;
    Book b2("The C++ Programming Language", "Bjarne Stroustrup", 850.0);
    Book b3("Effective Modern C++", "Scott Meyers");

    cout << "\n--- Book Details ---\n";
    b1.display();
    b2.display();
    b3.display();

    cout << "\n--- Exiting main() (Destructors run in reverse order) ---\n";
    return 0;
}
