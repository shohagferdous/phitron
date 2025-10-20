#include<bits/stdc++.h>
using namespace std;
int main()
{
    // list<int>l(3,10);
    // list<int>l={3,10};
    // int a[]={10,20,30};
    vector<int> v ={10,20,30};
    list<int>l2(v.begin(),v.end());
    
    // for(auto it=l.begin();it!=l.end();it++)
    // {
    //     cout<< *it <<" ";
    // }
    for(int val:l2)
    {
        cout<< val<<" ";
    }
    return 0;
}