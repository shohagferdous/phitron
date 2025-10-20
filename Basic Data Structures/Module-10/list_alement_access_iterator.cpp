#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int>l={10,30,70,90,};
    cout<<l.back()<<" ";
    cout<<l.front()<<" ";
    // cout<<*l.begin()<<" ";
    cout<< *next(l.begin(),2);
    return 0;
}