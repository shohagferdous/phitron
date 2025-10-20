#include <stdio.h>
#include <stdlib.h> // For llabs()

int main() {
    int n;
    scanf("%d", &n);  // Read the number of elements

    long long sum = 0; // To store the total sum (can be negative)
    long long num;

    for (int i = 0; i < n; i++) {
        scanf("%lld", &num);  // Read each number
        sum += num;           // Add to sum
    }

    printf("%lld\n", llabs(sum));  // Print the absolute value of the sum
    return 0;
}
