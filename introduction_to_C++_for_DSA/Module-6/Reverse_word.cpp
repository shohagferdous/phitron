#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    string d;
    ss>>d;
    reverse(d.begin(),d.end());
    cout << d;
    while(ss>>d)
    {
        reverse(d.begin(),d.end());
        cout<< d <<" ";
    }
    return 0;
}