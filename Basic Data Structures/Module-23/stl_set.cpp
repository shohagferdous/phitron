#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<int>s;
    int n;
    cin>>n;
    while(n--)
    {
        int val;
        cin>>val;
        s.insert(val);
    }
    for(auto it=s.begin(); it!=s.end(); it++)
    {
        cout<< *it <<" ";
    }
    (s.count(4))?cout<<" Yes" <<endl : cout<< " No" <<endl;
    return 0;
}