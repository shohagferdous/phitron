#include<stdio.h>

void fun(int a[] ,int n)
{
    a[1]=300;
    for (int i = 0; i <5; i++)
    {
       printf("%d\n",a[i]);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
     int a[n];
    for (int i = 0; i < n; i++)
    {
       scanf("%d",&a[i]);
    }
    
    fun(a,n);
    return 0;
}