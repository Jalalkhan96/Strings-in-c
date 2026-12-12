// Count words that start and end with the same letter (case-insensitive).
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int countSameStartEnd(const string& s) {
    stringstream ss(s);
    string word;
    int count = 0;
    while (ss >> word) {
        if (word.size() >= 2 &&
            tolower((unsigned char)word.front()) == tolower((unsigned char)word.back()))
            count++;
    }
    return count;
}

int main() {
    string tests[] = {"level madam hello", "Anna sees Bob", "hello world", "a bb ccc"};
    for (const string& s : tests)
        cout << "\"" << s << "\" -> " << countSameStartEnd(s) << endl;
    return 0;
}
