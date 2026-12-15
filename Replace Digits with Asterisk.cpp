// Replace every digit in a string with an asterisk.
#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string text = "Room 101 is on floor 3";
    std::string result;
    for (char c : text) {
        result += std::isdigit(static_cast<unsigned char>(c)) ? '*' : c;
    }
    std::cout << "Original: " << text << '\n';
    std::cout << "Replaced: " << result << '\n';
    return 0;
}
