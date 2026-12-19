#include <cctype>
#include <iostream>
#include <string>
using namespace std;

string replacePunctuationWithSpace(const string &s) {
    string out = s;
    for (char &c : out) {
        if (ispunct((unsigned char)c)) c = ' ';
    }
    return out;
}

int main() {
    cout << replacePunctuationWithSpace("hello, world!") << "\n";
    cout << replacePunctuationWithSpace("well-known fact.") << "\n";
    cout << replacePunctuationWithSpace("no punctuation here") << "\n";
    return 0;
}
