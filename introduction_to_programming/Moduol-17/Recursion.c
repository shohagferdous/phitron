#include<stdio.h>
void gello()
{
    printf("Gello");
}
void hello()
{
    printf("Hello\n");
    gello();
}
int main()
{
    printf("Hi\n");
    hello();
    return 0;
}