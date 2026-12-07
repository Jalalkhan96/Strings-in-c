// Convert Camel Case to Snake Case
// Converts a camelCase (or PascalCase) identifier to snake_case by
// inserting an underscore before each uppercase letter (except at the
// start) and lowercasing it, e.g. helloWorld -> hello_world.

#include <iostream>
#include <cstring>
using namespace std;

void camelToSnake(const char *camel, char *snake) {
    int j = 0;
    for (int i = 0; camel[i] != '\0'; i++) {
        char c = camel[i];
        if (c >= 'A' && c <= 'Z') {
            if (i != 0) {                       // no leading underscore
                snake[j++] = '_';
            }
            snake[j++] = c + ('a' - 'A');        // lowercase it
        } else {
            snake[j++] = c;
        }
    }
    snake[j] = '\0';
}

int main() {
    const char *tests[] = {
        "helloWorld",
        "convertCamelCaseToSnakeCase",
        "Hello",
        "alreadyLower",
        "a",
        "myVariableName123"
    };
    int n = sizeof(tests) / sizeof(tests[0]);
    char snake[200];
    for (int i = 0; i < n; i++) {
        camelToSnake(tests[i], snake);
        cout << tests[i] << " -> " << snake << endl;
    }
    return 0;
}
