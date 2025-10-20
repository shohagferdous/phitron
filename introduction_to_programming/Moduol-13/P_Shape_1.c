#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);  // Read the input number

    for (int i = N; i >= 1; i--) {         // Loop from N down to 1
        for (int j = 1; j <= i; j++) {     // Print i asterisks
            printf("*");
        }
        printf("\n");                      
    }

    return 0;
}
