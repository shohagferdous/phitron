#include <stdio.h>

void re(int n)
{
    if (n == 0)
    {
        return;
    }
    re(n / 10);
    int last = n % 10;
    printf("%d ", last);
}
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        int n;
        scanf("%d", &n);
        if (n==0)
        {
            printf("0");
        }
        
        re(n);
        printf("\n");
    }
    return 0;
}