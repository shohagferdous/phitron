#include<bits/stdc++.h>
using namespace std;
int main()
{
    map<string,int>mp;
    mp["shohag"] = 2;
    mp["ferdous"] =5;
    mp["sifat"] =3;

    // for(auto it=mp.begin(); it!=mp.end(); it++)
    // {
    //     cout<< it->first <<" " <<it->second <<endl;
    // }

    (mp.count("shohag"))?cout<< " Yes": cout<<" No";

    return 0;
}