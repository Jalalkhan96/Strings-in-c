#include <iostream>
#include <string>

std::string replaceUnderscoresWithSpaces(std::string text) {
    for (char &ch : text) {
        if (ch == '_') {
            ch = ' ';
        }
    }
    return text;
}

int main() {
    std::cout << replaceUnderscoresWithSpaces("hello_world_from_code") << "\n";
    std::cout << replaceUnderscoresWithSpaces("no_underscores_here") << "\n";
    std::cout << replaceUnderscoresWithSpaces("plain text") << "\n";
    return 0;
}
