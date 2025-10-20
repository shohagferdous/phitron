
#include <stdio.h>
int main() 
{
    int num;
    scanf("%d", &num);
    for (int i = 0; i < num; i++) 
    {
        int n;
        scanf("%d", &n);

        int a[n],b[n],c[n];
        for (int i=0;i<n; i++) 
        {
            scanf("%d",&a[i]);
        }
        for (int i=0;i<n; i++) 
        {
            b[i] = a[i];
        }
        for (int t=0;t<n-1; t++) 
        {
            for (int j=0;j<n-t-1;j++) 
            {
                if (b[j] > b[j+1]) 
                {
                    int temp = b[j];
                    b[j] = b[j + 1];
                    b[j + 1] = temp;
                }
            }
        }
        for (int i = 0; i<n; i++) 
        {

            c[i] = a[i] - b[i];
        }

        for (int i = 0; i <n; i++) 
        {
            if(c[i]<0)
            {
                printf("%d ",c[i]*-1);
            }
            else
            printf("%d ",c[i]);
        }
        printf("\n");
    }

    return 0;
}