#include <stdio.h>
#include <string.h>

#define MAX_LEN 1024

static void trim_newline(char *s) {
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
}

static int parse_S(const char *s, int left, int right) {
    if (left > right) {
        return 1;
    }
    if (left == right) {
        return s[left] == '0' || s[left] == '1';
    }
    if ((s[left] == '0' && s[right] == '0') || (s[left] == '1' && s[right] == '1')) {
        return parse_S(s, left + 1, right - 1);
    }
    return 0;
}

int main(void) {
    char input[MAX_LEN];

    printf("CFG: S -> 0S0 | 1S1 | 0 | 1 | epsilon\n");
    printf("Enter a string over {0, 1}: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        printf("No input provided.\n");
        return 1;
    }
    trim_newline(input);

    if (parse_S(input, 0, (int)strlen(input) - 1)) {
        printf("Result: String belongs to the language\n");
    } else {
        printf("Result: String does not belong to the language\n");
    }

    return 0;
}
