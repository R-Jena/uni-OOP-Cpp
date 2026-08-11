#include <iostream>
#include <vector>
#include <set>
#include <map>
#include <string>
#include <algorithm>

using namespace std;

class CourseRegistry {
private:
    vector<string> enrolledStudents;
    set<string> uniqueCourses;
    map<string, int> studentScores;

public:
    void addStudent(const string &name, int score) {
        enrolledStudents.push_back(name);
        studentScores[name] = score;
    }

    void addCourse(const string &courseCode) {
        uniqueCourses.insert(courseCode);
    }

    void displayReport() const {
        cout << "--- Vector (Sorted Student List via Iterator) ---\n";
        vector<string> sortedNames = enrolledStudents;
        sort(sortedNames.begin(), sortedNames.end());
        for (auto it = sortedNames.begin(); it != sortedNames.end(); ++it) {
            cout << "  " << *it << "\n";
        }

        cout << "\n--- Set (Unique Sorted Courses) ---\n";
        for (const auto &course : uniqueCourses) {
            cout << "  " << course << "\n";
        }

        cout << "\n--- Map (Student -> Score Lookup) ---\n";
        for (auto it = studentScores.begin(); it != studentScores.end(); ++it) {
            cout << "  " << it->first << " : " << it->second << "\n";
        }
    }
};

int main() {
    CourseRegistry registry;

    registry.addStudent("Rohan", 88);
    registry.addStudent("Aarav", 95);
    registry.addStudent("Diya", 91);

    registry.addCourse("CSE2001");
    registry.addCourse("CSE2002");
    registry.addCourse("CSE2001"); // Duplicate ignored by std::set

    registry.displayReport();
    return 0;
}
