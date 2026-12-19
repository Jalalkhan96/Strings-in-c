#include <cctype>
#include <iostream>
#include <string>
using namespace std;

bool onlyUppercase(const string &s) {
    if (s.empty()) return false;
    for (char c : s) {
        if (!isupper((unsigned char)c)) return false;
    }
    return true;
}

int main() {
    cout << (onlyUppercase("HELLO") ? "Yes" : "No") << "\n";
    cout << (onlyUppercase("Hello") ? "Yes" : "No") << "\n";
    cout << (onlyUppercase("ABC123") ? "Yes" : "No") << "\n";
    cout << (onlyUppercase("") ? "Yes" : "No") << "\n";
    return 0;
}
