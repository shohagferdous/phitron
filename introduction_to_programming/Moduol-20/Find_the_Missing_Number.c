#include <stdio.h>
int main()
 {
    int T;
    scanf("%d", &T);
    while (T--)
     {
        long long int M;
        int u, d, f;
        scanf("%llu %d %d %d", &M, &u, &d, &f);
        long long int a = 1 * u * d * f;
        if (a == 0) 
        {
            if (M == 0)
             {
                printf("0\n");
            } else {
                printf("-1\n");
            }
        } else if (M % a!= 0) 
        {
            printf("-1\n");
        } else {
            printf("%lld\n", M / a);
        }
    }
    return 0;
}
