#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int value;
    int pos_sum = 0, neg_sum = 0;
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &value);
        if (value > 0)
            pos_sum += value;
        else if (value < 0)
            neg_sum += value;
    }
    printf("%d %d\n", pos_sum, neg_sum);
    return 0;
}
