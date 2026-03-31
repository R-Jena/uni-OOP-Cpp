#include <iostream>
#include <iomanip>

using namespace std;

class DynamicMarksList {
private:
    int *marks;
    int count;

public:
    explicit DynamicMarksList(int n) : count(n) {
        marks = new int[count];
        cout << "Allocated memory for " << count << " integers on the heap.\n";
    }

    ~DynamicMarksList() {
        delete[] marks;
        marks = nullptr;
        cout << "Released heap memory cleanly.\n";
    }

    void inputMarks() {
        cout << "Enter " << count << " marks:\n";
        for (int i = 0; i < count; i++) {
            cout << "  Student " << (i + 1) << ": ";
            cin >> marks[i];
        }
    }

    void displayReport() const {
        if (count <= 0) return;

        int sum = 0;
        int highest = marks[0];
        int lowest = marks[0];

        for (int i = 0; i < count; i++) {
            sum += marks[i];
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }

        double average = static_cast<double>(sum) / count;
        cout << fixed << setprecision(2);
        cout << "\n--- Marks Summary ---\n";
        cout << "Highest : " << highest << "\n";
        cout << "Lowest  : " << lowest << "\n";
        cout << "Average : " << average << "\n";
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Number of students must be positive.\n";
        return 1;
    }

    DynamicMarksList list(n);
    list.inputMarks();
    list.displayReport();

    return 0;
}
