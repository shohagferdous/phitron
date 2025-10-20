#include <stdio.h>
int main()
 {
    int N;
    scanf("%d", &N);
    if (N >= 21 && N <= 10000) {
        for (int i = 1; i <= N; i++) {
            if (i % 21 == 0) {
                printf("%d\n", i);
            }
        }
    }
    return 0;
}
