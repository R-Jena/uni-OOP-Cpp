#include <iostream>
#include <cstring>

using namespace std;

class DynamicString {
private:
    char *buffer;
    size_t length;

public:
    // Parameterized constructor
    explicit DynamicString(const char *str = "") {
        length = strlen(str);
        buffer = new char[length + 1];
        strcpy(buffer, str);
        cout << "[Constructor] Allocated \"" << buffer << "\" at " << static_cast<void *>(buffer) << "\n";
    }

    // Deep Copy Constructor
    DynamicString(const DynamicString &other) {
        length = other.length;
        buffer = new char[length + 1];
        strcpy(buffer, other.buffer);
        cout << "[Copy Constructor] Deep-copied \"" << buffer << "\" to " << static_cast<void *>(buffer) << "\n";
    }

    // Destructor
    ~DynamicString() {
        cout << "[Destructor] Freeing \"" << buffer << "\" at " << static_cast<void *>(buffer) << "\n";
        delete[] buffer;
    }

    void setChar(size_t index, char ch) {
        if (index < length) {
            buffer[index] = ch;
        }
    }

    void print(const char *label) const {
        cout << label << ": " << buffer << "\n";
    }
};

int main() {
    DynamicString original("Object");
    DynamicString copied = original; // Invokes deep copy constructor

    cout << "\nModifying copied object (index 0 -> 'A')...\n";
    copied.setChar(0, 'A');

    original.print("Original");
    copied.print("Copied  ");

    cout << "\n--- Exiting main() ---\n";
    return 0;
}
