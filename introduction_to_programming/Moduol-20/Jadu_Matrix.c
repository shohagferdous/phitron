#include <stdio.h>
int main() {
    int k, l;
    scanf("%d %d", &k, &l);
    if (k != l)
     {
        printf("NO\n");
        return 0;
    }
    int matrix[101][101];
    int y = 1;
    for (int i = 0; i < k; i++)
     {
        for (int j = 0; j < l; j++)
         {
            scanf("%d", &matrix[i][j]);
            if ((i == j || i + j == k - 1))
             {
                if (matrix[i][j] != 1)
                 {
                    y = 0;
                }
            } else {
                if (matrix[i][j] != 0) 
                {
                    y = 0;
                }
            }
        }
    }
    if (y) 
    {
        printf("YES\n");
    } else 
    {
        printf("NO\n");
    }
    return 0;
}
