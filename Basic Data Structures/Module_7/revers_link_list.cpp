#include<bits/stdc++.h>
using namespace std;

void rec(int i,int n)
{
    if (i>n)
    {
        return;
    }
    cout<< i<<" ";
    rec(i+1,n);
    
}

int main()
{
    int x=5;
    rec(1,x);
    return 0;
}