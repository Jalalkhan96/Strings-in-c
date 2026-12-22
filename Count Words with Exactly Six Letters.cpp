// Count words with exactly six letters in a sentence.
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int countSixLetterWords(const string &s) {
    int count = 0;
    int letters = 0;
    for (size_t i = 0; i <= s.size(); i++) {
        if (i < s.size() && isalpha((unsigned char)s[i])) {
            letters++;
        } else {
            if (letters == 6) count++;
            letters = 0;
        }
    }
    return count;
}

int main() {
    string tests[] = {"banana orange apple grape", "hello world from code",
                      "python java golang rust"};
    for (const string &s : tests) {
        cout << "\"" << s << "\" -> " << countSixLetterWords(s)
             << " six-letter word(s)" << endl;
    }
    return 0;
}
