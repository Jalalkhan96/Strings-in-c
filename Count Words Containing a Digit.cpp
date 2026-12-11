// Count the words in a string that contain at least one digit.
// Words are separated by spaces. Example: "abc a1b hello w0rld" -> 2.
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int countWordsWithDigit(const string &s) {
    stringstream ss(s);
    string word;
    int count = 0;
    while (ss >> word) {
        for (char c : word) {
            if (isdigit(static_cast<unsigned char>(c))) {
                count++;
                break;
            }
        }
    }
    return count;
}

int main() {
    string tests[] = {"abc a1b hello w0rld", "no digits here", "1 22 three 4our", ""};
    for (const string &s : tests) {
        cout << "\"" << s << "\" -> " << countWordsWithDigit(s) << endl;
    }
    return 0;
}
