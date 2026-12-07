// Check Valid MAC Address
// Checks whether a string is a valid MAC address.
// A valid MAC address has 6 groups of exactly 2 hexadecimal digits,
// separated by colons (:) or hyphens (-), e.g. 00:1A:2B:3C:4D:5E.
// The separator must be the same throughout the address.

#include <iostream>
#include <cstring>
using namespace std;

bool isHexDigit(char c) {
    return (c >= '0' && c <= '9') ||
           (c >= 'a' && c <= 'f') ||
           (c >= 'A' && c <= 'F');
}

bool isValidMAC(const char *mac) {
    int len = strlen(mac);
    if (len != 17) return false;               // 6*2 hex digits + 5 separators

    char sep = mac[2];
    if (sep != ':' && sep != '-') return false;

    for (int i = 0; i < len; i++) {
        if (i % 3 == 2) {                       // separator positions: 2, 5, 8, 11, 14
            if (mac[i] != sep) return false;    // same separator throughout
        } else {
            if (!isHexDigit(mac[i])) return false;
        }
    }
    return true;
}

int main() {
    const char *tests[] = {
        "00:1A:2B:3C:4D:5E",
        "00-1A-2B-3C-4D-5E",
        "AA:bb:CC:dd:EE:ff",
        "00:1A:2B:3C:4D:5G",
        "00:1A:2B:3C:4D",
        "0:1A:2B:3C:4D:5E",
        "00:1A:2B:3C:4D:5E:6F",
        "00:1A-2B:3C-4D:5E",
        ""
    };
    int n = sizeof(tests) / sizeof(tests[0]);
    for (int i = 0; i < n; i++) {
        cout << "\"" << tests[i] << "\" is "
             << (isValidMAC(tests[i]) ? "a valid" : "NOT a valid")
             << " MAC address" << endl;
    }
    return 0;
}
