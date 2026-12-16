// Check whether a string starts and ends with the same character
// (case-insensitive; a single character counts as true).
#include <cctype>
#include <iostream>
#include <string>

bool startsAndEndsSame(const std::string &text) {
    if (text.empty()) return false;
    char first = static_cast<char>(
        std::tolower(static_cast<unsigned char>(text.front())));
    char last = static_cast<char>(
        std::tolower(static_cast<unsigned char>(text.back())));
    return first == last;
}

int main() {
    const char *samples[] = {"level", "Anna", "hello", "a", ""};
    for (const char *s : samples)
        std::cout << "\"" << s << "\" -> "
                  << (startsAndEndsSame(s) ? "same" : "different") << "\n";
    return 0;
}
