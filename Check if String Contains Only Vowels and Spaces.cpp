#include <iostream>
#include <string>

bool containsOnlyVowelsAndSpaces(const std::string &text) {
    if (text.empty()) {
        return false;
    }
    for (char ch : text) {
        bool isVowel = ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                       ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U';
        if (!isVowel && ch != ' ') {
            return false;
        }
    }
    return true;
}

int main() {
    std::cout << (containsOnlyVowelsAndSpaces("aeiou AEIOU") ? "Yes" : "No") << "\n";
    std::cout << (containsOnlyVowelsAndSpaces("hello") ? "Yes" : "No") << "\n";
    std::cout << (containsOnlyVowelsAndSpaces("a e i o u") ? "Yes" : "No") << "\n";
    std::cout << (containsOnlyVowelsAndSpaces("") ? "Yes" : "No") << "\n";
    return 0;
}
