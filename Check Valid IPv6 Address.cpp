#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

// One group of an IPv6 address: 1 to 4 hexadecimal digits.
bool isHexGroup(const string &g) {
    if (g.empty() || g.length() > 4) return false;
    for (size_t i = 0; i < g.length(); i++)
        if (!isxdigit((unsigned char)g[i])) return false;
    return true;
}

// Splits s on ':' into parts (empty parts are kept, so a stray ':' fails).
vector<string> splitGroups(const string &s) {
    vector<string> parts;
    size_t start = 0;
    while (true) {
        size_t pos = s.find(':', start);
        if (pos == string::npos) {
            parts.push_back(s.substr(start));
            break;
        }
        parts.push_back(s.substr(start, pos - start));
        start = pos + 1;
    }
    return parts;
}

bool allGroupsValid(const vector<string> &parts) {
    for (size_t i = 0; i < parts.size(); i++)
        if (!isHexGroup(parts[i])) return false;
    return true;
}

// Validates a full IPv6 address: 8 groups of 1-4 hex digits, with "::"
// allowed once to compress one or more groups of zeros.
bool isValidIPv6(const string &s) {
    if (s.empty()) return false;

    size_t dbl = s.find("::");
    if (dbl == string::npos) {
        // No compression: exactly 8 groups, no empty group.
        vector<string> parts = splitGroups(s);
        return parts.size() == 8 && allGroupsValid(parts);
    }

    // "::" must appear exactly once.
    if (s.find("::", dbl + 2) != string::npos) return false;

    string left = s.substr(0, dbl);
    string right = s.substr(dbl + 2);

    vector<string> leftParts, rightParts;
    if (!left.empty()) {
        leftParts = splitGroups(left);
        if (!allGroupsValid(leftParts)) return false;
    }
    if (!right.empty()) {
        rightParts = splitGroups(right);
        if (!allGroupsValid(rightParts)) return false;
    }

    // "::" stands for at least one group, so the written groups are < 8.
    return leftParts.size() + rightParts.size() <= 7;
}

int main() {
    string address;
    cout << "Enter an IPv6 address: ";
    getline(cin, address);
    if (isValidIPv6(address))
        cout << address << " is a valid IPv6 address." << endl;
    else
        cout << address << " is NOT a valid IPv6 address." << endl;
    return 0;
}
