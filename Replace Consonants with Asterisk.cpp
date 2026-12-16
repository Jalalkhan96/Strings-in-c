// Replace every consonant in a string with an asterisk.
#include <iostream>
#include <string>

bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

bool isLetter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

std::string replaceConsonants(const std::string &text) {
    std::string result = text;
    for (char &c : result)
        if (isLetter(c) && !isVowel(c)) c = '*';
    return result;
}

int main() {
    std::cout << "hello world -> " << replaceConsonants("hello world")
              << "\n";
    std::cout << "Programming 101 -> "
              << replaceConsonants("Programming 101") << "\n";
    std::cout << "AEIOU -> " << replaceConsonants("AEIOU") << "\n";
    return 0;
}
