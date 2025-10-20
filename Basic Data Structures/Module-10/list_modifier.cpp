#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int>l={10,20,20,50,80,70};
    // list<int>l2;
    // vector<int>v={2040,2578};
    // l2=l;
    // l2.assign(l.begin(),l.end())
    // l.push_back(50);
    // l.push_front(100);

    // l.insert(next(l.begin(),2),v.begin(),v.end());
    // l.erase(next(l.begin(),2)),(next(l.begin(),4));
    // replace(l.begin(),l.end(),20,1);
    auto it=find(l.begin(),l.end(),20);
    (it==l.end())?cout<<"Not Fount"<<endl:cout<<" Found";
    
    // cout<<*next(l.begin(),2);

    // l.pop_back();
    // l.pop_front();
    for(int val:l)
    {
        cout<<val<<" ";
    }

    return 0;
}