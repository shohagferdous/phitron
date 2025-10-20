#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    // Upper half of diamond (including middle row)
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N - i; j++)
            printf(" "); // Print spaces
        for (int j = 1; j <= 2 * i - 1; j++)
            printf("*"); // Print stars
        printf("\n");
    }

    // Lower half of diamond
    for (int i = N; i >= 1; i--) {
        for (int j = 1; j <= N - i; j++)
            printf(" "); // Print spaces
        for (int j = 1; j <= 2 * i - 1; j++)
            printf("*"); // Print stars
        printf("\n");
    }

    return 0;
}
