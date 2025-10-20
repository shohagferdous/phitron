#include <stdio.h>
#include <stdbool.h>

int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int a[r][c];

    // Input matrix elements
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    bool isDiagonal = true;

    // Check for square matrix
    if (r == c)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (i != j && a[i][j] != 0)
                {
                    isDiagonal = false;
                    break;
                }
            }
            if (!isDiagonal)
                break;
        }

        if (isDiagonal)
            printf("This is a diagonal matrix\n");
        else
            printf("This is not a diagonal matrix\n");
    }
    else
    {
        printf("This is not a diagonal matrix\n");
    }

    return 0;
}


// #include <stdio.h>
// #include <stdbool.h>
// int main()
// {
//     int r, c;
//     scanf("%d %d", &r, &c);
//     int a[r][c];
//     for (int i = 0; i < r; i++)
//     {
//         for (int j = 0; j < c; j++)
//         {
//             scanf("%d", &a[i][j]);
//         }
//     }
//     int flag = true;
//     if (r == c)
//     {
//         for (int i = 0; i < r; i++)
//         {
//             for (int j = 0; j < c; j++)
//             {
//                 if (i == j)
//                 {
//                 }
//                 else
//                 {
//                     if (a[i][j] != 0)
//                     {
//                     }
//                     else
//                     {
//                         flag = false;
//                         printf("This is not diagonal\n");
//                     }
//                 }
//             }
//         }
//         if (flag == true)
//         {
//             printf("This is diagol matrix\n");
//         }
//     }
//     else
//     {
//         printf("This is not Diagonal\n");
//     }
