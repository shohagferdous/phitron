#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    string world;
    map<string,int>mp;
    while(ss>>world)
    {
        mp[world]++;
    }
    for(auto it=mp.begin(); it!=mp.end(); it++)
    {
        cout<< it->first <<" " <<it->second<<endl;
    }
    
    return 0;
}