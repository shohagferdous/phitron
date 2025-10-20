#include <stdio.h>
int main() {
    int T;
    scanf("%d", &T); 
    for (int i = 0; i < T; i++) 
    {
        int M1, M2, D;
        scanf("%d %d %d", &M1, &M2, &D);
        int a = M1 + M2;
        int b = (M1 * D) / a;  
        int c= D - b;
        printf("%d\n", c);
    }
    return 0;
}
