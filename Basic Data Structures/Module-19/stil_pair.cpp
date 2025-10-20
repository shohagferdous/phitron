#include<bits/stdc++.h>
using namespace std;
int main()
{
//     pair<string,int>p;
//     p ={"Shohag",1};
//     cout<<p.first <<" ";
//     cout<<p.second <<" ";
int n;
cin>>n;
vector<pair<int,int>>v(n);
for (int i = 0; i < n; i++)
{
   cin>> v[i].first >> v[i].second;
}
for (int i = 0; i < n; i++)
{
   cout<< v[i].first  << " "<< v[i].second <<endl;
}

    return 0;
}