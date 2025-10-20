#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin>>x;
    int sum=0;


    //using loop
    // for (int i = 0; i <=x; i++)
    // {
    //    sum+=i;
    // }

    //using formula
    sum=(x*(x+1))/2;
    cout << sum <<endl;
    
    return 0;
}