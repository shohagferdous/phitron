#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x,y;
        cin>> x >>y;
        int sceane = y/2;
        int baki=sceane * 7;
        if(y%2 == 1)
        {
            sceane++;
            baki += 11;
        }
        if(x >baki)
        {
            x -= baki;
            sceane += x/15;
            if(x%15 !=0)
            {
                sceane++;
            }

        }
        cout<< sceane <<endl;
            
    }
    return 0;
}