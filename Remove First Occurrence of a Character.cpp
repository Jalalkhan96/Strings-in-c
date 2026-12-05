#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    char ch;
    cout << "Enter a string: ";
    getline(cin, s);
    cout << "Enter the character to remove: ";
    cin >> ch;

    size_t pos = s.find(ch);
    if (pos == string::npos) {
        cout << "Character '" << ch << "' not found. String unchanged: "
             << s << endl;
    } else {
        s.erase(pos, 1);
        cout << "After removing the first '" << ch << "': " << s << endl;
    }
    return 0;
}
