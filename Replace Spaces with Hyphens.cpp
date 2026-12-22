// Replace every space in a string with a hyphen.
#include <iostream>
#include <string>
using namespace std;

string replaceSpacesWithHyphens(string s) {
    for (char &c : s) {
        if (c == ' ') c = '-';
    }
    return s;
}

int main() {
    string tests[] = {"hello world from C", "no-spaces", "a b  c"};
    for (const string &s : tests) {
        cout << "\"" << s << "\" -> \"" << replaceSpacesWithHyphens(s)
             << "\"" << endl;
    }
    return 0;
}
