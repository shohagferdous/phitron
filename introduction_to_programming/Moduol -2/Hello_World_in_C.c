#include <stdio.h>

int main() {
    char s[100];  // Buffer to store the input string (adjust size if needed)

    // Read a line of input from the user
    fgets(s, sizeof(s), stdin);

    // Print the required output
    printf("Hello, World!\n");
    printf("%s", s);

    return 0;
}
