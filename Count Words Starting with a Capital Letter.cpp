#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Counts the words whose first letter is a capital letter (A-Z).
// A word is a maximal run of non-space characters.
int countCapitalWords(const string &s) {
    int count = 0;
    bool atWordStart = true;
    for (size_t i = 0; i < s.length(); i++) {
        if (s[i] == ' ' || s[i] == '\t') {
            atWordStart = true;
        } else if (atWordStart) {
            if (s[i] >= 'A' && s[i] <= 'Z') count++;
            atWordStart = false;
        }
    }
    return count;
}

int main() {
    string line;
    cout << "Enter a string: ";
    getline(cin, line);
    cout << "Words starting with a capital letter = "
         << countCapitalWords(line) << endl;
    return 0;
}
