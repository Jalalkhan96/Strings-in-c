// Check if a string is a valid binary number: non-empty and every
// character is '0' or '1'. Example: "1010" is valid, "102" is not.
#include <iostream>
#include <string>
using namespace std;

bool isBinaryString(const string &s) {
    if (s.empty()) {
        return false;
    }
    for (char c : s) {
        if (c != '0' && c != '1') {
            return false;
        }
    }
    return true;
}

int main() {
    string tests[] = {"1010", "0", "111", "102", "10a01", "", " 101"};
    for (const string &s : tests) {
        cout << "\"" << s << "\" is " << (isBinaryString(s) ? "a binary number" : "not a binary number") << endl;
    }
    return 0;
}
