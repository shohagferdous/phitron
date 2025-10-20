#include <stdio.h>
int main()
{
    char s[100001];
    int count = 0;
    scanf("%s", s);
    for (int i = 0; s[i] != '\0'; i++)
    {
        char ch = s[i];
        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u')
        {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
