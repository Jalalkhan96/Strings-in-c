// Extract whole numbers (sequences of digits) from a string.
#include <cctype>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<long long> extractNumbers(const string& s) {
    vector<long long> nums;
    for (size_t i = 0; i < s.size();) {
        if (isdigit((unsigned char)s[i])) {
            long long n = 0;
            while (i < s.size() && isdigit((unsigned char)s[i])) {
                n = n * 10 + (s[i] - '0');
                i++;
            }
            nums.push_back(n);
        } else {
            i++;
        }
    }
    return nums;
}

int main() {
    string tests[] = {"abc123def45", "no numbers here", "Order 66 in year 2026, room 7"};
    for (const string& s : tests) {
        cout << "\"" << s << "\" ->";
        for (long long n : extractNumbers(s)) cout << " " << n;
        cout << endl;
    }
    return 0;
}
