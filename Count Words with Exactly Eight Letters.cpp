#include <cctype>
#include <iostream>
#include <string>

int countWordsWithExactlyEightLetters(const std::string &text) {
    int count = 0;
    int letters = 0;
    for (std::size_t i = 0; i <= text.size(); i++) {
        if (i < text.size() && std::isalpha(static_cast<unsigned char>(text[i]))) {
            letters++;
        } else {
            if (letters == 8) {
                count++;
            }
            letters = 0;
        }
    }
    return count;
}

int main() {
    std::cout << countWordsWithExactlyEightLetters("computer science students") << "\n";
    std::cout << countWordsWithExactlyEightLetters("hello world from code") << "\n";
    std::cout << countWordsWithExactlyEightLetters("Pakistan software engineer") << "\n";
    return 0;
}
