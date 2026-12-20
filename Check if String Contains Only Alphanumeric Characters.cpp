#include <cctype>
#include <iostream>
#include <string>
using namespace std;

bool containsOnlyAlphanumeric(const string &s) {
    if (s.empty()) return false;
    for (size_t i = 0; i < s.size(); i++) {
        if (!isalnum((unsigned char)s[i])) return false;
    }
    return true;
}

int main() {
    cout << (containsOnlyAlphanumeric("abc123") ? "Yes" : "No") << "\n";
    cout << (containsOnlyAlphanumeric("hello world") ? "Yes" : "No") << "\n";
    cout << (containsOnlyAlphanumeric("hello!") ? "Yes" : "No") << "\n";
    cout << (containsOnlyAlphanumeric("") ? "Yes" : "No") << "\n";
    return 0;
}
