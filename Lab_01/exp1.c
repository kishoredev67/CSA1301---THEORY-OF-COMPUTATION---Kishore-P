#include <stdio.h>
#include <string.h>

#define MAX_LEN 1024

static void trim_newline(char *s) {
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
}

int main(void) {
    char input[MAX_LEN];
    int state = 0;
    int valid = 1;

    printf("Enter a string over {a, b}: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        printf("No input provided.\n");
        return 1;
    }
    trim_newline(input);

    printf("Start: q%d\n", state);
    for (size_t i = 0; input[i] != '\0'; i++) {
        char ch = input[i];
        int next_state;

        if (ch != 'a' && ch != 'b') {
            printf("Invalid symbol '%c' encountered.\n", ch);
            valid = 0;
            break;
        }

        switch (state) {
            case 0:
                next_state = (ch == 'a') ? 1 : 3;
                break;
            case 1:
                next_state = (ch == 'a') ? 1 : 2;
                break;
            case 2:
                next_state = (ch == 'a') ? 1 : 2;
                break;
            default:
                next_state = 3;
                break;
        }

        printf("q%d --%c--> q%d\n", state, ch, next_state);
        state = next_state;
    }

    if (valid && state == 1) {
        printf("Result: Accepted\n");
    } else {
        printf("Result: Rejected\n");
    }

    return 0;
}
