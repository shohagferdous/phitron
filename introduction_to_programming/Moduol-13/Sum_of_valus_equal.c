#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);  // Fixed
    }

    int x;
    scanf("%d", &x);

    int flag = 0;
    for (int i = 0; i < n - 1 && flag == 0; i++)  // Early exit optimization
    {
        for (int j = i + 1; j < n; j++)  // Fixed increment
        {
            if (a[i] + a[j] == x)
            {
                flag = 1;
                printf("YES\n");
                printf("%d %d",a[i],a[j]);
                break;  // Exit inner loop
            }
        }
    }

    if (flag == 0)
    {
        printf("NO\n");
    }

    return 0;
}
