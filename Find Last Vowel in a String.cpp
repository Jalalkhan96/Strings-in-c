// Find the last vowel in a string and its position.
#include <iostream>
#include <string>

bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
}

int main() {
    std::string text = "programming";
    int position = -1;
    for (int i = static_cast<int>(text.size()) - 1; i >= 0; --i) {
        if (isVowel(text[i])) {
            position = i;
            break;
        }
    }
    std::cout << "String: " << text << '\n';
    if (position == -1) {
        std::cout << "No vowel found\n";
    } else {
        std::cout << "Last vowel: " << text[position]
                  << " at index " << position << '\n';
    }
    return 0;
}
