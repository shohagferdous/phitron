#include<stdio.h>

int main ()
{
    int tk;
    scanf("%d", &tk);
    
    if (tk >= 5000)
    {
        printf("Cox Bazar jabo\n");
        if (tk>=10000)
        {
            printf("Seint Matin jabo\n");
        }
        else {
            printf(" Farot chola jabo na\n");
        }

        
    }
    else
    {
        printf("Jabo na\n");
    }

    return 0;
}
