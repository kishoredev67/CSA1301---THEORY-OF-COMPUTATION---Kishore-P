#include <stdio.h>
#include <string.h>

#define MAX_LEN 1024

static void trim_newline(char *s) {
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
}

static int parse_A(const char *s, int left, int right) {
    if (left > right) {
        return 1;
    }
    if (s[left] == '0' || s[left] == '1') {
        return parse_A(s, left + 1, right);
    }
    return 0;
}

static int parse_S(const char *s, int len) {
    for (int i = 0; i <= len - 3; i++) {
        if (s[i] == '1' && s[i + 1] == '0' && s[i + 2] == '1') {
            if (parse_A(s, 0, i - 1) && parse_A(s, i + 3, len - 1)) {
                return 1;
            }
        }
    }
    return 0;
}

int main(void) {
    char input[MAX_LEN];

    printf("CFG: S -> A101A, A -> 0A | 1A | epsilon\n");
    printf("Enter a string over {0, 1}: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        printf("No input provided.\n");
        return 1;
    }
    trim_newline(input);

    if (parse_S(input, (int)strlen(input))) {
        printf("Result: String belongs to the language\n");
    } else {
        printf("Result: String does not belong to the language\n");
    }

    return 0;
}
