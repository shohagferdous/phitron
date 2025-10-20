#include<bits/stdc++.h>
using namespace std;
class cricater
{
    public:
    string country;
    int jurcy;
    cricater(string country,int jarcy)
    {
        this->country=country;
        this->jurcy=jarcy;
    }

};
int main()
{
    cricater* dhoni=new cricater("India",7);
    cricater* kohli=new cricater("India",18);
    
    // kohli->country = dhoni->country;
    // kohli->jurcy = dhoni->jurcy;
    *kohli=*dhoni;
    // cout<<dhoni->jurcy <<" "  <<kohli->jurcy <<endl;
    delete dhoni;
    cout<<kohli->country  <<" " <<kohli->jurcy <<endl;
    return 0;
}