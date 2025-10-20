#include<stdio.h>

void hello(int i)
{
    if (i==100)
    {
       return; //condition
    }
    if (i%2==0)
    {
       printf("%d\n",i);
    }

    hello(i+1); //increment,decrement
}
int main()
{
    hello(1); //initazation
    return 0;
}