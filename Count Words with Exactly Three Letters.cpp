// Count words that have exactly three letters.
#include <iostream>
#include <sstream>
#include <string>

int countThreeLetterWords(const std::string &text) {
    std::istringstream in(text);
    std::string word;
    int count = 0;
    while (in >> word)
        if (word.size() == 3) count++;
    return count;
}

int main() {
    std::cout << "\"the cat sat on a mat\" -> "
              << countThreeLetterWords("the cat sat on a mat") << "\n";
    std::cout << "\"hello beautiful world\" -> "
              << countThreeLetterWords("hello beautiful world") << "\n";
    std::cout << "\"I am OK now\" -> "
              << countThreeLetterWords("I am OK now") << "\n";
    return 0;
}
