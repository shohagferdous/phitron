#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for (int  i = 0; i < n; i++)
    {
       scanf("%d",&a[i]);
    }
    // int count1=0, count2=0,count3=0,count4=0, count5=0,count6=0;
    int fre[6]={0};
    for (int i = 0; i < n; i++)
    {
        // if (a[i]==0)
        // {
        //    fre[0]++;
        // }
        // else if (a[i]==1)
        // {
        //     fre[1]++;
        // }
        // else if (a[i]==2)
        // {
        //     fre[2]++;
        // }
        // else if (a[i]==3)
        // {
        //     fre[3]++;
        // }
        // else if (a[i]==4)
        // {
        //     fre[4]++;
        // }
        // else if (a[i]==5)
        // {
        //     fre[5]++;
        // }
        int val=a[i];
        fre[val]++;
        
        
    }
    for (int i = 0; i < 6; i++)
    {
        printf("%d -> %d\n",i,fre[i]);
    }
    return 0;
}