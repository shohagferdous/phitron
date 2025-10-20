#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>v={1,2,5,8,3};
    // vector<int>v2={100,200,400};
    // v.insert(v.begin()+2,v2.begin(),v2.end());
    // v.erase(v.begin()+1,v.begin()+4);
    // auto it=find(v.begin(),v.end(),8);
    // if (it==v.end())
    // {
    //    cout<<"Not found" <<endl;
    // }
    // else
    // {
    //     cout<<" Found" <<endl;
    // }
    
    
    // for(int x:v)
    // {
    //     cout<< x <<endl;
    // }
    for(auto it=v.begin();it<v.end();it++)
    {
        cout<<*it <<endl;
    }
    return 0;
}