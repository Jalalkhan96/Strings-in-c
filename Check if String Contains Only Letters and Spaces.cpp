// Check if a string contains only letters and spaces (and is not empty).
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

bool onlyLettersAndSpaces(const string &s) {
    if (s.empty()) return false;
    for (char c : s) {
        if (!isalpha((unsigned char)c) && c != ' ') return false;
    }
    return true;
}

int main() {
    string tests[] = {"hello world", "Hello World", "hello123", "hi!", ""};
    for (const string &s : tests) {
        cout << "\"" << s << "\" -> "
             << (onlyLettersAndSpaces(s) ? "yes" : "no") << endl;
    }
    return 0;
}
