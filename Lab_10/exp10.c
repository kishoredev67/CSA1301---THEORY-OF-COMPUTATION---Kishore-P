#include <stdio.h>

#define MAX_STATES 50

static void dfs(int state, int n, const int eps[MAX_STATES][MAX_STATES], int visited[MAX_STATES]) {
    visited[state] = 1;
    for (int next = 0; next < n; next++) {
        if (eps[state][next] && !visited[next]) {
            dfs(next, n, eps, visited);
        }
    }
}

int main(void) {
    int n, m;
    int eps[MAX_STATES][MAX_STATES] = {0};

    printf("Enter number of states (1 to %d): ", MAX_STATES);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STATES) {
        printf("Invalid number of states.\n");
        return 1;
    }

    printf("Enter number of epsilon transitions: ");
    if (scanf("%d", &m) != 1 || m < 0) {
        printf("Invalid number of epsilon transitions.\n");
        return 1;
    }

    if (m > 0) {
        printf("Enter each epsilon transition as 'from to' (0 to %d):\n", n - 1);
    }
    for (int i = 0; i < m; i++) {
        int from, to;
        if (scanf("%d %d", &from, &to) != 2 || from < 0 || from >= n || to < 0 || to >= n) {
            printf("Invalid transition.\n");
            return 1;
        }
        eps[from][to] = 1;
    }

    printf("\nEpsilon closures:\n");
    for (int i = 0; i < n; i++) {
        int visited[MAX_STATES] = {0};
        int first = 1;

        dfs(i, n, eps, visited);
        printf("epsilon-closure(q%d) = {", i);
        for (int j = 0; j < n; j++) {
            if (visited[j]) {
                if (!first) {
                    printf(", ");
                }
                printf("q%d", j);
                first = 0;
            }
        }
        printf("}\n");
    }

    return 0;
}
