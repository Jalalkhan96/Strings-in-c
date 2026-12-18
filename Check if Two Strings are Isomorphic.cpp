// Check if Two Strings are Isomorphic
// Two strings are isomorphic when the characters of one can be replaced
// to get the other, with each character mapping to exactly one other
// character and no two characters mapping to the same one.
// Example: "egg" and "add" are isomorphic, "foo" and "bar" are not.
#include <iostream>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;

bool areIsomorphic(const string& a, const string& b) {
    if (a.size() != b.size()) return false;
    unordered_map<char, char> mapping;
    unordered_set<char> used;
    for (size_t i = 0; i < a.size(); i++) {
        auto it = mapping.find(a[i]);
        if (it != mapping.end()) {
            if (it->second != b[i]) return false;
        } else {
            if (used.count(b[i])) return false;
            mapping[a[i]] = b[i];
            used.insert(b[i]);
        }
    }
    return true;
}

int main() {
    string pairs[][2] = {
        {"egg", "add"},
        {"foo", "bar"},
        {"paper", "title"},
        {"ab", "aa"}
    };
    for (auto& p : pairs) {
        cout << '"' << p[0] << "\" and \"" << p[1] << "\" -> "
             << (areIsomorphic(p[0], p[1]) ? "isomorphic" : "not isomorphic")
             << endl;
    }
    return 0;
}
