#include <stdio.h>
#include<string.h> 
int main() {
    int T;
    scanf("%d", &T);  
   
      
    for (int t = 0; t < T; t++)
     {
        char s[10001];
        scanf("%s", s);
        int len=strlen(s);    
        int l = 0, u = 0, d = 0;
        for (int i = 0; s[i] != '\0'; i++) 
        {
            if ( s[i]>='a' &&  s[i]<='z') {
                l++;
            } else if (s[i]>='A' &&  s[i]<='Z') {
                u++;
            } else  {
                d++;
            }
        }
        printf("%d %d %d\n", u,l,d);
    }
    return 0;
}
