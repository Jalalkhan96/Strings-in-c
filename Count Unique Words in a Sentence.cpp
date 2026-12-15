// Count the unique words in a sentence (case-insensitive).
#include <cctype>
#include <iostream>
#include <set>
#include <sstream>
#include <string>

int main() {
    std::string sentence = "the quick brown fox jumps over the lazy dog";
    std::set<std::string> unique;
    std::stringstream ss(sentence);
    std::string word;
    while (ss >> word) {
        std::string lower;
        for (char c : word) {
            lower += static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
        }
        unique.insert(lower);
    }
    std::cout << "Sentence: " << sentence << '\n';
    std::cout << "Unique words: " << unique.size() << '\n';
    return 0;
}
