#include <stdio.h>
#include <string.h>

#define MAX_LEN 1024
#define NUM_STATES 3

static void trim_newline(char *s) {
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
}

static void print_states(const int states[NUM_STATES]) {
    int first = 1;
    printf("{");
    for (int i = 0; i < NUM_STATES; i++) {
        if (states[i]) {
            if (!first) {
                printf(", ");
            }
            printf("q%d", i);
            first = 0;
        }
    }
    printf("}\n");
}

int main(void) {
    char input[MAX_LEN];
    int trans[NUM_STATES][2][NUM_STATES] = {
        { {0, 0, 0}, {0, 1, 0} },
        { {0, 1, 1}, {0, 1, 0} },
        { {0, 0, 0}, {0, 0, 0} }
    };
    int current[NUM_STATES] = {1, 0, 0};
    int valid = 1;

    printf("Enter a string over {a, b}: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        printf("No input provided.\n");
        return 1;
    }
    trim_newline(input);

    printf("Start: ");
    print_states(current);

    for (size_t i = 0; input[i] != '\0'; i++) {
        char ch = input[i];
        int next[NUM_STATES] = {0, 0, 0};
        int sym;

        if (ch == 'a') {
            sym = 0;
        } else if (ch == 'b') {
            sym = 1;
        } else {
            printf("Invalid symbol '%c' encountered.\n", ch);
            valid = 0;
            break;
        }

        for (int s = 0; s < NUM_STATES; s++) {
            if (current[s]) {
                for (int t = 0; t < NUM_STATES; t++) {
                    if (trans[s][sym][t]) {
                        next[t] = 1;
                    }
                }
            }
        }

        for (int s = 0; s < NUM_STATES; s++) {
            current[s] = next[s];
        }

        printf("After '%c': ", ch);
        print_states(current);
    }

    if (valid && current[2]) {
        printf("Result: Accepted\n");
    } else {
        printf("Result: Rejected\n");
    }

    return 0;
}
