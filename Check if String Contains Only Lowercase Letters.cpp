// Check whether a string contains only lowercase letters a-z.
#include <iostream>
#include <string>
using namespace std;

bool onlyLowercase(const string &s) {
    if (s.empty()) return false;
    for (char c : s)
        if (c < 'a' || c > 'z') return false;
    return true;
}

int main() {
    string tests[] = {"hello", "Hello", "hello123", "hello world", ""};
    for (const string &t : tests)
        cout << '"' << t << "\" -> " << (onlyLowercase(t) ? "only lowercase" : "not only lowercase") << endl;
    return 0;
}
