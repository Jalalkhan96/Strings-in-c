// Check if a string is a valid URL (simple format check).
// A valid URL starts with http:// or https://, followed by a host made of
// letters, digits, dots and hyphens that contains at least one dot, and an
// optional path/query. No spaces are allowed anywhere. Examples:
// "https://www.google.com" and "http://example.com/page?id=1" are valid;
// "www.google.com" (no scheme), "ftp://example.com" (unsupported scheme),
// "https://" (no host) and "https://example" (no dot in host) are not.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isValidUrl(const char str[]) {
    const char *host;
    int i;

    if (strncmp(str, "http://", 7) == 0) {
        host = str + 7;
    } else if (strncmp(str, "https://", 8) == 0) {
        host = str + 8;
    } else {
        return 0; // unsupported or missing scheme
    }

    if (host[0] == '\0') {
        return 0; // no host at all
    }

    // Host runs until the first '/', '?' or '#'; it must contain a dot.
    int hostLen = 0, dots = 0;
    for (i = 0; host[i] != '\0' && host[i] != '/' &&
                host[i] != '?' && host[i] != '#'; i++) {
        char c = host[i];
        if (c == ' ') {
            return 0;
        }
        if (!(isalnum((unsigned char)c) || c == '.' || c == '-')) {
            return 0; // illegal host character
        }
        if (c == '.') {
            dots++;
        }
        hostLen++;
    }
    if (hostLen == 0 || dots == 0) {
        return 0; // empty host, or no dot in host
    }
    if (host[0] == '.' || host[hostLen - 1] == '.') {
        return 0; // host must not start or end with a dot
    }

    // The rest (path/query/fragment) must not contain spaces.
    for (; host[i] != '\0'; i++) {
        if (host[i] == ' ') {
            return 0;
        }
    }
    return 1;
}

int main() {
    const char *tests[] = {"https://www.google.com",
                           "http://example.com/page?id=1",
                           "https://github.com",
                           "www.google.com",
                           "ftp://example.com",
                           "https://",
                           "https://example",
                           "https://exa mple.com",
                           ""};
    int n = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < n; i++) {
        printf("\"%s\" -> %s\n", tests[i],
               isValidUrl(tests[i]) ? "Valid URL" : "Not a URL");
    }
    return 0;
}
