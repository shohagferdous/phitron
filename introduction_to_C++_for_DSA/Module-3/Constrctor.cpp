#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    int roll;
    int cls;
    double gpa;
    
    student(int r,int c,double g)
    {
        roll =r;
        cls =c;
        gpa =g;

    }
};
int main()
{
    // student Shohag;
    // cin>>Shohag.gpa >>Shohag.cls >>Shohag.roll;
    student Shohag(7,5,3.12);
    // Shohag.roll=7;
    // Shohag.cls=5;
    // Shohag.gpa=4.12;

    student ferdous(2,6,5.10);
    // ferdous.roll=2;
    // ferdous.cls=6;
    // ferdous.gpa=5.00;

    cout<<Shohag.roll <<" " <<Shohag.cls <<" " <<Shohag.gpa <<endl;
    cout<<ferdous.roll <<" " <<ferdous.cls <<" " <<ferdous.gpa <<endl;

    return 0;
}
