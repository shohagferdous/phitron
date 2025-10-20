#include <stdio.h>
int main()
{
    
    int k=-3;
    while (k < 0)
    {
        for (int i = 0; i < 5; i++)
        {
            printf("#");
        }
        k--;
    }

    return 0;
}