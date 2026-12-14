// Count words with more than five letters in a string.
#include <iostream>
#include <string>
using namespace std;

int countLongWords(const string &s) {
    int count = 0, len = 0;
    for (size_t i = 0; i <= s.size(); i++) {
        if (i < s.size() && s[i] != ' ' && s[i] != '\t') {
            len++;
        } else {
            if (len > 5) count++;
            len = 0;
        }
    }
    return count;
}

int main() {
    string tests[] = {"hello beautiful world", "a bb ccc dddd", "programming is wonderful"};
    for (const string &t : tests)
        cout << '"' << t << "\" -> " << countLongWords(t) << " long word(s)" << endl;
    return 0;
}
