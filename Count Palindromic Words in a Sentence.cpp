// Count Palindromic Words in a Sentence
// A word is palindromic when it reads the same forwards and backwards
// (case-insensitive), e.g. "madam", "level", "Anna".
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

bool isPalindromeWord(string word) {
    int left = 0;
    int right = (int)word.size() - 1;
    while (left < right) {
        if (tolower((unsigned char)word[left]) !=
            tolower((unsigned char)word[right]))
            return false;
        left++;
        right--;
    }
    return !word.empty();
}

int countPalindromicWords(const string& sentence) {
    stringstream ss(sentence);
    string word;
    int count = 0;
    while (ss >> word) {
        if (isPalindromeWord(word)) count++;
    }
    return count;
}

int main() {
    string tests[] = {
        "madam level hello",
        "Anna sees Bob",
        "hello world from C",
        "racecar driver noon"
    };
    for (const string& s : tests) {
        cout << '"' << s << "\" -> " << countPalindromicWords(s)
             << " palindromic word(s)" << endl;
    }
    return 0;
}
