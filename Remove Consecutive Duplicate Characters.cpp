// Remove consecutive duplicate characters from a string.
// Example: "aaabbbcca" -> "abca" (non-consecutive repeats are kept).
#include <iostream>
#include <string>
using namespace std;

string removeConsecutiveDuplicates(const string &s) {
    string result;
    for (char c : s) {
        if (result.empty() || result.back() != c) {
            result += c;
        }
    }
    return result;
}

int main() {
    string tests[] = {"aaabbbcca", "hello world", "aaaa", "", "abc"};
    for (const string &s : tests) {
        cout << "\"" << s << "\" -> \"" << removeConsecutiveDuplicates(s) << "\"" << endl;
    }
    return 0;
}
