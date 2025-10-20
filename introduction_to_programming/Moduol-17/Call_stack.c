#include<stdio.h>
void galo()
{
    printf("galo\n");
}
void hello()
{
    galo();
    printf("Hello\n");
}
int main()
{
    
    printf("Hi\n");
    hello();
    return 0;
}