#include <stdio.h>
int main()
{
    int n,line,space,star;
    scanf("%d",&n);
    line = ((n+1)/2)+5;
    star=1;
    space=line-1;
    for(int i=0;i<line;i++)
    {
        for(int j=0;j<space;j++)
        {
            printf(" ");
        }
        for(int j=0;j<star;j++)
        {
            printf("*");
        }
        star = star+2;
        space--;
        printf("\n");
    }

    space = 5;
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<space;j++)
        {
            printf(" ");
        }
        
        for(int j=0;j<n;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}