#include <cctype>
#include <iostream>
#include <string>

int countWordsWithExactlySevenLetters(const std::string &text) {
    int count = 0;
    int letters = 0;
    for (std::size_t i = 0; i <= text.size(); i++) {
        if (i < text.size() && std::isalpha(static_cast<unsigned char>(text[i]))) {
            letters++;
        } else {
            if (letters == 7) {
                count++;
            }
            letters = 0;
        }
    }
    return count;
}

int main() {
    std::cout << countWordsWithExactlySevenLetters("programming is wonderful") << "\n";
    std::cout << countWordsWithExactlySevenLetters("hello world from code") << "\n";
    std::cout << countWordsWithExactlySevenLetters("student teacher library") << "\n";
    return 0;
}
