#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    int rollNo;
    string name;
    static int totalStudents;
    static string universityName;

public:
    Student(int r, const string &n) : rollNo(r), name(n) {
        totalStudents++;
    }

    ~Student() {
        totalStudents--;
    }

    void display() const {
        cout << "Roll No: " << rollNo
             << " | Name: " << name
             << " | University: " << universityName << "\n";
    }

    static int getTotalStudents() {
        return totalStudents;
    }

    static void setUniversityName(const string &uni) {
        universityName = uni;
    }
};

// Definition of static data members outside the class
int Student::totalStudents = 0;
string Student::universityName = "DYPIU Pune";

int main() {
    cout << "Initial student count: " << Student::getTotalStudents() << "\n\n";

    Student s1(101, "Aarav");
    Student s2(102, "Diya");
    Student s3(103, "Rohan");

    s1.display();
    s2.display();
    s3.display();

    cout << "\nActive students: " << Student::getTotalStudents() << "\n";

    Student::setUniversityName("D Y Patil International University");
    cout << "\nAfter updating static university name:\n";
    s1.display();
    s2.display();

    return 0;
}
