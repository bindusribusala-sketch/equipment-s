#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("INVALID INPUT\n");
        return 0;
    }

    char code[100][105];
    int usage[100], interval[100];
    int invalid = 0;

    for (int i = 0; i < n; i++) {
        if (scanf("%104s %d %d", code[i], &usage[i], &interval[i]) != 3) {
            invalid = 1;
            break;
        }
        if (usage[i] < 0 || usage[i] > 100000 || interval[i] < 1 || interval[i] > 100000) {
            invalid = 1;
        }
    }

    if (invalid) {
        printf("INVALID INPUT\n");
        return 0;
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (usage[i] >= interval[i]) {
            printf("%s\n", code[i]);
            count++;
        }
    }

    if (count == 0) {
        printf("NONE\n");
    }

    printf("Due for Maintenance: %d\n", count);
    return 0;
}
