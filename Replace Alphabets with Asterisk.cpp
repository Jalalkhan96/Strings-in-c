#include <cctype>
#include <iostream>
#include <string>
using namespace std;

string replaceAlphabetsWithAsterisk(const string &s) {
    string result = s;
    for (size_t i = 0; i < result.size(); i++) {
        if (isalpha((unsigned char)result[i])) result[i] = '*';
    }
    return result;
}

int main() {
    cout << replaceAlphabetsWithAsterisk("Room 101") << "\n";
    cout << replaceAlphabetsWithAsterisk("hello, world!") << "\n";
    cout << replaceAlphabetsWithAsterisk("123") << "\n";
    return 0;
}
