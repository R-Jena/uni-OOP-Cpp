#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Employee {
protected:
    int empId;
    string name;
    double baseSalary;

public:
    Employee(int id, const string &n, double salary)
        : empId(id), name(n), baseSalary(salary) {}

    void displayBaseInfo() const {
        cout << "ID: " << empId << " | Name: " << name
             << " | Base Salary: Rs. " << fixed << setprecision(2) << baseSalary << "\n";
    }
};

class Developer : public Employee {
private:
    string primaryLanguage;
    double projectBonus;

public:
    Developer(int id, const string &n, double salary, const string &lang, double bonus)
        : Employee(id, n, salary), primaryLanguage(lang), projectBonus(bonus) {}

    void displayDeveloper() const {
        cout << "\n[Developer Profile]\n";
        displayBaseInfo();
        cout << "Language: " << primaryLanguage
             << " | Total Compensation: Rs. " << fixed << setprecision(2)
             << (baseSalary + projectBonus) << "\n";
    }
};

class Manager : public Employee {
private:
    int teamSize;
    double allowance;

public:
    Manager(int id, const string &n, double salary, int team, double allow)
        : Employee(id, n, salary), teamSize(team), allowance(allow) {}

    void displayManager() const {
        cout << "\n[Manager Profile]\n";
        displayBaseInfo();
        cout << "Team Size: " << teamSize
             << " | Total Compensation: Rs. " << fixed << setprecision(2)
             << (baseSalary + allowance) << "\n";
    }
};

int main() {
    Developer dev(201, "Karan", 75000.0, "C++", 15000.0);
    Manager mgr(301, "Ananya", 95000.0, 12, 20000.0);

    dev.displayDeveloper();
    mgr.displayManager();

    return 0;
}
