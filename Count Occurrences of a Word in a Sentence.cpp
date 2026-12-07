// Count Occurrences of a Word in a Sentence
// Counts how many times a whole word appears in a sentence.
// The match is case-insensitive and whole-word only, so "the" is not
// counted inside "them" or "other".

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

bool isWordChar(char c) {
    return isalnum((unsigned char)c);
}

// Counts occurrences of `word` as a whole word inside `sentence`.
int countWordOccurrences(const char *sentence, const char *word) {
    int count = 0;
    int wordLen = strlen(word);
    if (wordLen == 0) return 0;

    int len = strlen(sentence);
    for (int i = 0; i + wordLen <= len; i++) {
        // left boundary: start of string or a non-word character
        if (i > 0 && isWordChar(sentence[i - 1])) continue;
        // right boundary: end of string or a non-word character
        if (i + wordLen < len && isWordChar(sentence[i + wordLen])) continue;

        bool match = true;
        for (int j = 0; j < wordLen; j++) {
            if (tolower((unsigned char)sentence[i + j]) !=
                tolower((unsigned char)word[j])) {
                match = false;
                break;
            }
        }
        if (match) count++;
    }
    return count;
}

int main() {
    cout << "\"the\" in \"the cat sat on the mat the cat\" = "
         << countWordOccurrences("the cat sat on the mat the cat", "the") << endl;
    cout << "\"the\" in \"them other the\" = "
         << countWordOccurrences("them other the", "the") << endl;
    cout << "\"cat\" in \"The cat, THE CAT, and a cat.\" = "
         << countWordOccurrences("The cat, THE CAT, and a cat.", "cat") << endl;
    cout << "\"hello\" in \"hello world\" = "
         << countWordOccurrences("hello world", "hello") << endl;
    cout << "\"xyz\" in \"hello world\" = "
         << countWordOccurrences("hello world", "xyz") << endl;
    cout << "\"a\" in \"a b a c a\" = "
         << countWordOccurrences("a b a c a", "a") << endl;
    return 0;
}
