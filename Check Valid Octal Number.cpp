// Check if a string is a valid octal number (digits 0-7 only, non-empty).
#include <iostream>
#include <string>
using namespace std;

bool isValidOctal(const string& s) {
    if (s.empty()) return false;
    for (char c : s)
        if (c < '0' || c > '7') return false;
    return true;
}

int main() {
    string tests[] = {"17", "777", "0", "18", "89", "", " 17", "a17"};
    for (const string& s : tests)
        cout << "\"" << s << "\" -> " << (isValidOctal(s) ? "valid octal" : "not valid octal") << endl;
    return 0;
}
