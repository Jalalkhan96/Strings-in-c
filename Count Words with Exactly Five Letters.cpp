#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int countFiveLetterWords(const string &s) {
    int count = 0;
    int len = 0;
    for (size_t i = 0; i <= s.size(); i++) {
        if (i < s.size() && isalpha((unsigned char)s[i])) {
            len++;
        } else {
            if (len == 5) count++;
            len = 0;
        }
    }
    return count;
}

int main() {
    cout << countFiveLetterWords("hello world from Jalal") << "\n";  // 3
    cout << countFiveLetterWords("this code runs fast") << "\n";     // 0
    cout << countFiveLetterWords("happy coding, brave coder!") << "\n";  // 3
    return 0;
}
