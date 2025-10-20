#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double d=84.65687;
    // printf("%.2lf",d); // c programing
    cout<<fixed <<setprecision(3) <<d <<endl;
    return 0;
}