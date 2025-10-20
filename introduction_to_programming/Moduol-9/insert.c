#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n + 1];    
    for (int i = 0; i < n - 1; i++) {
        scanf("%d", &a[i]); 
    }

    int ind, val;
    scanf("%d %d", &ind, &val); 

    for (int i = n - 1; i >= ind; i--) {
        a[i + 1] = a[i]; 
    }
    a[ind] = val; 

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
