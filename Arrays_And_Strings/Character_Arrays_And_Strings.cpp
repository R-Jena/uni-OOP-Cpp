#include <iostream>
#include <cstring>
#include <string>
#include <algorithm>

using namespace std;

class StringAnalyzer {
private:
    char cStr[100];
    string cppStr;

public:
    void readInputs() {
        cout << "Enter a word (C-style character array): ";
        cin >> cStr;
        cin.ignore();

        cout << "Enter a sentence (std::string): ";
        getline(cin, cppStr);
    }

    void analyzeCString() const {
        char copyStr[100];
        strcpy(copyStr, cStr);

        size_t len = strlen(cStr);
        bool isPalindrome = true;
        for (size_t i = 0; i < len / 2; i++) {
            if (cStr[i] != cStr[len - 1 - i]) {
                isPalindrome = false;
                break;
            }
        }

        cout << "\n--- C-Style Character Array Analysis ---\n";
        cout << "Original   : " << cStr << "\n";
        cout << "Copied     : " << copyStr << "\n";
        cout << "Length     : " << len << "\n";
        cout << "Palindrome : " << (isPalindrome ? "Yes" : "No") << "\n";
    }

    void analyzeCppString() const {
        string reversed = cppStr;
        reverse(reversed.begin(), reversed.end());

        int vowelCount = 0;
        for (char ch : cppStr) {
            char lower = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                vowelCount++;
            }
        }

        cout << "\n--- C++ std::string Analysis ---\n";
        cout << "Original : " << cppStr << "\n";
        cout << "Length   : " << cppStr.length() << "\n";
        cout << "Vowels   : " << vowelCount << "\n";
        cout << "Reversed : " << reversed << "\n";
    }
};

int main() {
    StringAnalyzer analyzer;
    analyzer.readInputs();
    analyzer.analyzeCString();
    analyzer.analyzeCppString();

    return 0;
}
