#include <iostream>
#include <string>

using namespace std;

// Base class (top of the diamond)
class Person {
protected:
    string name;
    int age;

public:
    Person(const string &n = "Unknown", int a = 0) : name(n), age(a) {}

    void displayPerson() const {
        cout << "Name: " << name << " | Age: " << age << "\n";
    }
};

// Virtual inheritance prevents duplicate Person subobjects in the derived class
class Student : virtual public Person {
protected:
    int rollNo;

public:
    Student(const string &n, int a, int r) : Person(n, a), rollNo(r) {}

    void displayStudent() const {
        cout << "Roll No: " << rollNo << "\n";
    }
};

class Researcher : virtual public Person {
protected:
    string researchArea;

public:
    Researcher(const string &n, int a, const string &area)
        : Person(n, a), researchArea(area) {}

    void displayResearcher() const {
        cout << "Research Area: " << researchArea << "\n";
    }
};

// Bottom of the diamond: inherits from both Student and Researcher cleanly
class TeachingAssistant : public Student, public Researcher {
private:
    string assignedCourse;

public:
    TeachingAssistant(const string &n, int a, int r, const string &area, const string &course)
        : Person(n, a), Student(n, a, r), Researcher(n, a, area), assignedCourse(course) {}

    void displayProfile() const {
        cout << "--- Teaching Assistant (Hybrid / Virtual Inheritance) ---\n";
        displayPerson();       // Unambiguous due to virtual base class
        displayStudent();
        displayResearcher();
        cout << "Assigned Course: " << assignedCourse << "\n";
    }
};

int main() {
    TeachingAssistant ta("Siddharth", 23, 405, "Systems Programming", "CSE2001 - DAA");
    ta.displayProfile();

    return 0;
}
