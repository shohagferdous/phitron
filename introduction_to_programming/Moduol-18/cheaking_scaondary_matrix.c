// #include <stdio.h>
// #include <stdbool.h>

// int main()
// {
//     int r, c;
//     scanf("%d %d", &r, &c);
//     int a[r][c];

//     // Input matrix elements
//     for (int i = 0; i < r; i++)
//     {
//         for (int j = 0; j < c; j++)
//         {
//             scanf("%d", &a[i][j]);
//         }
//     }

//     bool isDiagonal = true;

//     // Check for square matrix
//     if (r == c)
//     {
//         for (int i = 0; i < r; i++)
//         {
//             for (int j = 0; j < c; j++)
//             {
//                 if (i != j && a[i][j] != 0)
//                 {
//                     isDiagonal = false;
//                     break;
//                 }
//             }
//             if (!isDiagonal)
//                 break;
//         }

//         if (isDiagonal)
//             printf("This is a diagonal matrix\n");
//         else
//             printf("This is not a diagonal matrix\n");
//     }
//     else
//     {
//         printf("This is not a diagonal matrix\n");
//     }

//     return 0;
// }


// 
#include <stdio.h>
#include <stdbool.h>

int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int a[r][c];

    // Input matrix
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    bool isAntiDiagonal = true;

    if (r == c)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (i + j != r - 1 && a[i][j] != 0)
                {
                    isAntiDiagonal = false;
                    break;
                }
            }
            if (!isAntiDiagonal)
                break;
        }

        if (isAntiDiagonal)
            printf("This is an anti-diagonal matrix\n");
        else
            printf("This is not an anti-diagonal matrix\n");
    }
    else
    {
        printf("This is not an anti-diagonal matrix\n");
    }

    return 0;
}
