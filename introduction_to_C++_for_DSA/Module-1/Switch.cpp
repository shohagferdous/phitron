#include<iostream>
using namespace std;
int main()
{
    int day;
    cin>>day;
    switch(day)
    {
        case 1:
        cout<<"Starday\n";
        break;
        case 2:
        cout<<"Sunday\n";
        break;
        case 3:
        cout<<"Monday\n";
        break;
        case 4:
        cout<<"Tuseday\n";
        break;
        case 5:
        cout<<"Wenesday\n";
        break;
        case 6:
        cout<<"Thrsday\n";
        break;
        case 7:
        cout<<"Friday\n";
        default:
        cout<<"Worng";
    }
    return 0;
}