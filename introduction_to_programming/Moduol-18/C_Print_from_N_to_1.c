#include <stdio.h>

void printReverse(int n) {
    if (n == 0)
        return;
    
    printf("%d", n);            // Print the current number
    if (n > 1)
        printf(" ");            // Print space only between numbers
    
    printReverse(n - 1);        // Recursive call
}

int main() {
    int N;
    scanf("%d", &N);
    printReverse(N);
    return 0;
}
