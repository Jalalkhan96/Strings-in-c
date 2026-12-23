#include <cctype>
#include <iostream>
#include <string>

bool containsOnlyDigitsAndSpaces(const std::string &text) {
    if (text.empty()) {
        return false;
    }
    bool hasDigit = false;
    for (char ch : text) {
        if (std::isdigit(static_cast<unsigned char>(ch))) {
            hasDigit = true;
        } else if (ch != ' ') {
            return false;
        }
    }
    return hasDigit;
}

int main() {
    std::cout << (containsOnlyDigitsAndSpaces("123 456") ? "Yes" : "No") << "\n";
    std::cout << (containsOnlyDigitsAndSpaces("12a 34") ? "Yes" : "No") << "\n";
    std::cout << (containsOnlyDigitsAndSpaces("   ") ? "Yes" : "No") << "\n";
    std::cout << (containsOnlyDigitsAndSpaces("") ? "Yes" : "No") << "\n";
    return 0;
}
