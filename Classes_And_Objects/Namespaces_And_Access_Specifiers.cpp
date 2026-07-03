#include <iostream>
#include <string>

using namespace std;

namespace University {

class Person {
private:
    string ssn;        // Accessible only inside Person

protected:
    string fullName;   // Accessible inside Person and derived classes

public:
    int id;            // Accessible everywhere

    Person(int personId, const string &name, const string &secretId)
        : ssn(secretId), fullName(name), id(personId) {}

    void showPrivateMasked() const {
        cout << "Masked ID: XXX-" << (ssn.size() >= 4 ? ssn.substr(ssn.size() - 4) : ssn) << "\n";
    }
};

class Faculty : public Person {
private:
    string department;

public:
    Faculty(int personId, const string &name, const string &secretId, const string &dept)
        : Person(personId, name, secretId), department(dept) {}

    void displayProfile() const {
        cout << "Faculty ID : " << id << "\n";          // public member
        cout << "Name       : " << fullName << "\n";    // protected member
        cout << "Department : " << department << "\n";  // own private member
        showPrivateMasked();                            // accessing base private via public method
    }
};

} // namespace University

namespace Utility {
    void printBanner(const string &title) {
        cout << "=== " << title << " ===\n";
    }
}

int main() {
    Utility::printBanner("Namespaces & Access Specifiers");

    University::Faculty prof(501, "Dr. Mehta", "9988-7766", "Computer Science");
    prof.displayProfile();

    // Direct access to public member works
    cout << "\nAccessing public ID from main(): " << prof.id << "\n";

    return 0;
}
