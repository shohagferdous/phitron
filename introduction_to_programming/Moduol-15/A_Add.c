#include <stdio.h>

int sum(int x, int y)
{
    return x + y;
}

int main()
{
    int X, Y;
    scanf("%d %d", &X, &Y);
    printf("%d\n", sum(X, Y));

    return 0;
}
