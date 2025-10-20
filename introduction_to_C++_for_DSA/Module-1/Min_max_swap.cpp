#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int x,y;
    cin>>x >>y;
    // if (x>y)
    // {
    //     cout<<y <<endl;
    // }
    // else
    // {
    //     cout<<x <<endl;
    // }
    cout<< min({10,20,60,80,2}) <<endl; //cout<< min(x,y) <<endl
    cout<< max({10,20,60,80,2}) <<endl;  //cout<< max(x,y) <<endl
    // int temp= x;
    // x=y;
    // y=temp;
    // cout<<y <<endl;
    swap(x,y);
    cout<< x <<" " <<endl;
    
    return 0;
}