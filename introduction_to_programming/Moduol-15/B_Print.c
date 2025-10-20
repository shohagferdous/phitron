#include <stdio.h>

// Function to print numbers from 1 to N
void printNumbers(int n) {
    for (int i = 1; i <= n; i++) {
        if (i > 1) {
            printf(" ");  // Print space before number, except the first one
        }
        printf("%d", i);
    }
    printf("\n");  // Newline after the output
}

int main() {
    int N;
    scanf("%d", &N);
    printNumbers(N);  // Call the function
    return 0;
}
