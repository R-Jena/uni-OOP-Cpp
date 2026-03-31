#include <iostream>

using namespace std;

class PointerArrayNavigator {
private:
    int *basePtr;
    int size;

public:
    PointerArrayNavigator(int *arr, int n) : basePtr(arr), size(n) {}

    void displayAddressesAndValues() const {
        cout << "\n--- Pointer Traversal ---\n";
        int *ptr = basePtr;
        for (int i = 0; i < size; i++) {
            cout << "Index " << i << " | Address: " << ptr << " | Value: " << *ptr << "\n";
            ptr++;
        }
    }

    int computeSum() const {
        int sum = 0;
        for (int i = 0; i < size; i++) {
            sum += *(basePtr + i);
        }
        return sum;
    }

    void reverseInPlace() {
        int *left = basePtr;
        int *right = basePtr + (size - 1);
        while (left < right) {
            int temp = *left;
            *left = *right;
            *right = temp;
            left++;
            right--;
        }
    }

    void printArray() const {
        for (int i = 0; i < size; i++) {
            cout << *(basePtr + i) << " ";
        }
        cout << "\n";
    }
};

int main() {
    int data[] = {10, 20, 30, 40, 50};
    int n = static_cast<int>(sizeof(data) / sizeof(data[0]));

    PointerArrayNavigator nav(data, n);
    nav.displayAddressesAndValues();

    cout << "\nSum using pointer offset: " << nav.computeSum() << "\n";

    nav.reverseInPlace();
    cout << "Array after pointer-based reversal: ";
    nav.printArray();

    return 0;
}
