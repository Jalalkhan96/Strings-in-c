// Remove words shorter than three letters, keeping single spaces.
#include <iostream>
#include <string>
using namespace std;

string removeShortWords(const string &s) {
    string result, word;
    for (size_t i = 0; i <= s.size(); i++) {
        if (i < s.size() && s[i] != ' ' && s[i] != '\t') {
            word += s[i];
        } else {
            if (word.size() >= 3) {
                if (!result.empty()) result += ' ';
                result += word;
            }
            word.clear();
        }
    }
    return result;
}

int main() {
    string tests[] = {"I am a good coder", "to be or not to be", "hi hello world"};
    for (const string &t : tests)
        cout << '"' << t << "\" -> \"" << removeShortWords(t) << '"' << endl;
    return 0;
}
