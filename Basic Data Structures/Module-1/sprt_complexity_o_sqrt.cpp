#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin>>x;
    for (int i = 1; i <=sqrt(x); i++)
    {
        if (x%i==0)
        {
            cout<< i <<" " <<x/i;
        }
        
    }
    
    return 0;
}