#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        string s,x;
        cin>>s>>x;

        int pos= 0;
        int len = x.length();
        while((pos=s.find(x,pos))<s.length())
        {
            s.replace(pos,len,"#");
            pos++;
        }
        cout<<s<<endl;
    }
    return 0;
}