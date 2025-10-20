#include<stdio.h>
int main()
{
    int a[5]={10,20,80,50,60};
    printf("%p\n",&a[0]);
    printf("%p\n",&a[1]);
    printf("%p\n",&a[2]);
    printf("%p\n",&a[3]);
    printf("%p\n",&a[4]);
    printf("%d",*a);
    return 0;
}