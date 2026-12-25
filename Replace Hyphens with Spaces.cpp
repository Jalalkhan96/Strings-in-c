#include <iostream>
#include <string>

std::string replaceHyphensWithSpaces(const std::string &text) {
    std::string result = text;
    for (std::size_t i = 0; i < result.size(); i++) {
        if (result[i] == '-') {
            result[i] = ' ';
        }
    }
    return result;
}

int main() {
    std::cout << replaceHyphensWithSpaces("well-known-state-of-the-art") << "\n";
    std::cout << replaceHyphensWithSpaces("no-hyphen-here") << "\n";
    std::cout << replaceHyphensWithSpaces("plain text") << "\n";
    return 0;
}
