#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int countFourLetterWords(const string &s) {
    int count = 0;
    int len = 0;
    for (size_t i = 0; i <= s.size(); i++) {
        if (i < s.size() && isalpha((unsigned char)s[i])) {
            len++;
        } else {
            if (len == 4) count++;
            len = 0;
        }
    }
    return count;
}

int main() {
    cout << countFourLetterWords("this code runs fast") << "\n";      // 4
    cout << countFourLetterWords("hello world") << "\n";              // 0
    cout << countFourLetterWords("good luck, have fun!") << "\n";     // 3
    return 0;
}
