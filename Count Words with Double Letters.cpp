// Count Words with Double Letters
// Counts words that contain the same letter twice in a row
// (case-insensitive), e.g. "hello" (ll), "book" (oo), "letter" (tt).
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

bool hasDoubleLetter(const string& word) {
    for (size_t i = 1; i < word.size(); i++) {
        if (isalpha((unsigned char)word[i]) &&
            tolower((unsigned char)word[i]) ==
                tolower((unsigned char)word[i - 1]))
            return true;
    }
    return false;
}

int countDoubleLetterWords(const string& sentence) {
    stringstream ss(sentence);
    string word;
    int count = 0;
    while (ss >> word) {
        if (hasDoubleLetter(word)) count++;
    }
    return count;
}

int main() {
    string tests[] = {
        "hello book letter",
        "the quick brown fox",
        "programming is fun",
        "a good bookkeeper"
    };
    for (const string& s : tests) {
        cout << '"' << s << "\" -> " << countDoubleLetterWords(s)
             << " word(s) with double letters" << endl;
    }
    return 0;
}
